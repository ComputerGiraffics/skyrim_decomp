#!/usr/bin/env python3
"""Claude Code PreToolUse hook: no more subagents at once than the person asked for.

Subagents spend the person's own plan and cannot be watched, so their number is the person's to set.
Without a number from them, 2 may run at once; a number they write ("use 8 subagents", "2 more agents",
or a bare "8" in answer to a question about agents) replaces it until they write another. An agent that
finished, failed or was stopped no longer counts, so a reviewer started after the drafters always fits.

`.claude/settings.json` runs this before every `Agent` call, with the event on stdin. A refusal is the
JSON decision on stdout. An event it cannot read is let through: this protects a budget, not a gate.
Agents started by a subagent are not counted, because their launches are not in the session's transcript.
"""
from datetime import datetime, timedelta, timezone
import json
import re
import sys

DEFAULT = 2
TOOLS = ('Agent', 'Task')
# A session that was killed never reports its agents as finished.
STALE = timedelta(hours=3)
WORDS = {word: n for n, word in enumerate(
    'zero one two three four five six seven eight nine ten eleven twelve'.split())} | {'no': 0, 'without': 0}
NUMBER = rf'(\d{{1,3}}|{"|".join(WORDS)})'
KIND = r'(?:more|other|extra|additional|new|fresh|parallel|concurrent|background|drafting|review|opus|sonnet|haiku|fable|claude|codex)'
AGENTS = r'(?:sub-?)?agents?\b|\b(?:drafter|worker|reviewer)s?\b'
ASKED = re.compile(rf'\b{NUMBER}\s+((?:{KIND}\s+)*)(?:{AGENTS})', re.I)
COMPLAINT = re.compile(r'\btoo (?:many|much)\b|\bwhy\b', re.I)
NOTICE = re.compile(r'<tool-use-id>([^<]+)</tool-use-id>')


def value(word):
    return WORDS[word.lower()] if word.lower() in WORDS else int(word)


def asked_number(text, question):
    """(count, is it on top of those running) in the person's `text`, or None; `question` is what they answer."""
    if COMPLAINT.search(text):
        return None
    found = ASKED.findall(text)
    if found:
        return value(found[-1][0]), 'more' in found[-1][1].lower().split()
    bare = re.fullmatch(rf'\W*{NUMBER}\W*', text, re.I)
    if bare and '?' in question and re.search(AGENTS, question, re.I):
        return value(bare[1]), False
    return None


def text_of(content):
    if isinstance(content, str):
        return content
    return '\n'.join(block.get('text', '') for block in content or [] if isinstance(block, dict))


def read(rows, tool_use_id, now):
    """(agents running, allowed at once) just before the call `tool_use_id`."""
    running, allowed, question, asks = {}, DEFAULT, '', set()

    def heard(text):
        nonlocal allowed
        number = asked_number(re.sub(r'<system-reminder>.*?</system-reminder>', '', text, flags=re.S), question)
        if number is not None:
            allowed = number[0] + (len(running) if number[1] else 0)

    for row in rows:
        if row.get('isSidechain') or row.get('isMeta'):
            continue
        if row.get('type') == 'attachment':
            attachment = row.get('attachment') or {}
            if attachment.get('type') == 'queued_command':
                text = text_of(attachment.get('prompt'))
                if attachment.get('commandMode') == 'task-notification' or text.startswith('<task-notification>'):
                    for done in NOTICE.findall(text):
                        running.pop(done, None)
                else:
                    heard(text)
            continue
        content = (row.get('message') or {}).get('content') or []
        if row.get('type') == 'user' and isinstance(content, str):
            content = [{'type': 'text', 'text': content}]
        for block in content if isinstance(content, list) else ():
            kind = block.get('type')
            if row.get('type') == 'assistant':
                if kind == 'text':
                    question = block['text']
                elif kind == 'tool_use' and block['id'] == tool_use_id:
                    return running, allowed
                elif kind == 'tool_use' and block['name'] in TOOLS:
                    started = row.get('timestamp')
                    if not started or now - datetime.fromisoformat(started) < STALE:
                        running[block['id']] = block['input'].get('description', '')
                elif kind == 'tool_use' and block['name'] == 'AskUserQuestion':
                    asks.add(block['id'])
            elif row.get('type') == 'user' and kind == 'text':
                if block['text'].startswith('<task-notification>'):
                    for done in NOTICE.findall(block['text']):
                        running.pop(done, None)
                else:
                    heard(block['text'])
            elif kind == 'tool_result':
                result = text_of(block.get('content'))
                if block.get('tool_use_id') in asks:
                    for asked, answer in re.findall(r'"([^"]*)"\s*=\s*"([^"]*)"', result):
                        question = asked
                        heard(answer)
                elif not result.startswith('Async agent launched'):
                    running.pop(block.get('tool_use_id'), None)
    return running, allowed


def refusal(event, now=None):
    """Why this launch is refused, or None."""
    if event.get('tool_name') not in TOOLS or event.get('agent_id') or not event.get('transcript_path'):
        return None
    with open(event['transcript_path'], encoding='utf-8', errors='replace') as handle:
        running, allowed = read((json.loads(line) for line in handle if line.strip()),
                                event.get('tool_use_id'), now or datetime.now(timezone.utc))
    if len(running) < allowed:
        return None
    names = ', '.join(filter(None, running.values()))
    return (f'{len(running)} subagents are running{f" ({names})" if names else ""} and {allowed} may run at once. '
            'The person sets that number, because subagents spend their plan. Do the work yourself, wait for one to '
            'finish, or ask "How many subagents may I run at once?" with what each would do. '
            '(docs/go.md step 2; tools/agent_launch_guard.py)')


def main():
    try:
        reason = refusal(json.load(sys.stdin))
    except (OSError, ValueError, KeyError, TypeError, AttributeError) as exc:
        print(f'agent_launch_guard: not checked ({type(exc).__name__}: {exc})', file=sys.stderr)
        return
    if reason:
        print(json.dumps({'hookSpecificOutput': {'hookEventName': 'PreToolUse', 'permissionDecision': 'deny',
                                                 'permissionDecisionReason': reason}}))


if __name__ == '__main__':
    main()
