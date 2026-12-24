"""The hook that keeps the number of running subagents to what the person asked for."""
from datetime import datetime, timedelta, timezone
import json
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import agent_launch_guard as guard  # noqa: E402

NOW = datetime(2030, 1, 1, 12, tzinfo=timezone.utc)


def person(text, queued=False):
    if queued:
        return {'type': 'attachment', 'attachment': {'type': 'queued_command', 'prompt': text, 'commandMode': 'prompt'}}
    return {'type': 'user', 'message': {'content': text}}


def says(text):
    return {'type': 'assistant', 'message': {'content': [{'type': 'text', 'text': text}]}}


def launch(name, minutes_ago=1):
    return [{'type': 'assistant', 'timestamp': (NOW - timedelta(minutes=minutes_ago)).isoformat(), 'message': {'content': [
        {'type': 'tool_use', 'id': name, 'name': 'Agent', 'input': {'description': name}}]}}]


def result(name, text='Async agent launched successfully.'):
    return {'type': 'user', 'message': {'content': [
        {'type': 'tool_result', 'tool_use_id': name, 'content': [{'type': 'text', 'text': text}]}]}}


def started(*names):
    return [row for name in names for row in launch(name) + [result(name)]]


def finished(name):
    text = f'<task-notification>\n<tool-use-id>{name}</tool-use-id>\n<status>completed</status>'
    return {'type': 'attachment', 'attachment': {'type': 'queued_command', 'prompt': text, 'commandMode': 'task-notification'}}


class GuardTests(unittest.TestCase):
    def event(self, rows, **extra):
        handle = tempfile.NamedTemporaryFile('w', suffix='.jsonl', delete=False, encoding='utf-8')
        self.addCleanup(Path(handle.name).unlink)
        with handle:
            handle.writelines(json.dumps(row) + '\n' for row in rows)
        return {'tool_name': 'Agent', 'tool_use_id': 'next', 'transcript_path': handle.name, **extra}

    def allowed(self, rows, **extra):
        return guard.refusal(self.event(rows, **extra), NOW) is None

    def test_two_may_run_without_a_number(self):
        self.assertTrue(self.allowed([person('do some functions')] + started('a')))
        reason = guard.refusal(self.event([person('do some functions')] + started('a', 'b')), NOW)
        self.assertRegex(reason, r'2 subagents are running \(a, b\) and 2 may run at once.*ask "How many')

    def test_one_message_that_launches_ten_is_cut_at_two(self):
        batch = [row for i in range(10) for row in launch(str(i))]
        allowed = [i for i in range(10) if guard.refusal(
            self.event([person('lets launch 2 more subagents', queued=True)] + batch, tool_use_id=str(i)), NOW) is None]
        self.assertEqual(allowed, [0, 1])

    def test_the_person_sets_the_number(self):
        for text, limit in (('use 5 subagents', 5), ('up to four parallel agents please', 4), ('no subagents', 0),
                            ('run 3 Opus drafters', 3), ('fix 12 functions', 2), ('why 10 agents?', 2),
                            ('10 agents is too many', 2)):
            names = [str(i) for i in range(limit)]
            self.assertFalse(self.allowed([person(text)] + started(*names)), text)
            if limit:
                self.assertTrue(self.allowed([person(text)] + started(*names[1:])), text)

    def test_more_is_on_top_of_those_running(self):
        rows = [person('use 3 agents')] + started('a', 'b', 'c') + [person('2 more agents')]
        self.assertTrue(self.allowed(rows + started('d')))
        self.assertFalse(self.allowed(rows + started('d', 'e')))

    def test_a_bare_number_counts_only_as_an_answer_about_agents(self):
        running = started('a', 'b')
        self.assertTrue(self.allowed(running + [says('How many subagents may I run at once?'), person('6')]))
        self.assertFalse(self.allowed(running + [says('Which option?'), person('6')]))
        ask = {'type': 'assistant', 'message': {'content': [
            {'type': 'tool_use', 'id': 'q', 'name': 'AskUserQuestion', 'input': {}}]}}
        answer = result('q', 'Answered: "How many subagents may I run?"="6"')
        self.assertTrue(self.allowed(running + [ask, answer]))

    def test_an_agent_that_ended_no_longer_counts(self):
        self.assertTrue(self.allowed(started('a', 'b') + [finished('a')]))
        self.assertTrue(self.allowed(started('a') + launch('b') + [result('b', 'the whole report')]))
        self.assertTrue(self.allowed(started('a') + launch('old', minutes_ago=600) + [result('old')]))

    def test_other_tools_and_nested_launches_are_not_judged(self):
        rows = started('a', 'b')
        self.assertTrue(self.allowed(rows, tool_name='Bash'))
        self.assertTrue(self.allowed(rows, agent_id='x'))

    def test_the_registered_command_refuses(self):
        settings = json.loads((ROOT / '.claude/settings.json').read_text(encoding='utf-8'))
        entry, = settings['hooks']['PreToolUse']
        self.assertIn('Agent', entry['matcher'].split('|'))
        self.assertIn('$CLAUDE_PROJECT_DIR/tools/agent_launch_guard.py', entry['hooks'][0]['command'])
        rows = [person('no subagents')]
        done = subprocess.run([sys.executable, str(ROOT / 'tools/agent_launch_guard.py')], capture_output=True, text=True,
                              input=json.dumps(self.event(rows)), check=True)
        self.assertEqual(json.loads(done.stdout)['hookSpecificOutput']['permissionDecision'], 'deny')

    def test_an_unreadable_event_is_let_through_with_a_note(self):
        done = subprocess.run([sys.executable, str(ROOT / 'tools/agent_launch_guard.py')], capture_output=True, text=True,
                              input=json.dumps({'tool_name': 'Agent', 'transcript_path': '/missing'}), check=True)
        self.assertEqual(done.stdout, '')
        self.assertIn('not checked', done.stderr)


if __name__ == '__main__':
    unittest.main()
