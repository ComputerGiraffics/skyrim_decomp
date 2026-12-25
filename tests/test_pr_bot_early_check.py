"""The always-open early check: a waiting PR is told what its author can fix before a slot is free for it."""
import contextlib
import io
import queue
import sys
import threading
import time
import unittest
from pathlib import Path
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / 'tools'), str(ROOT / 'tests')]

import pr_bot  # noqa: E402
import pr_claims  # noqa: E402
from test_pr_bot_replay import Replay, ReplayBot, unit, unit_path  # noqa: E402

NO_FUNCTIONS = {'reconstruction/fx/Empty.cpp': '// Original fixture code.\nint value;\n'}


class FakeClaims:
    """Claims without GitHub: who holds what, in the order it happened."""

    def __init__(self, cap=10):
        self.cap, self.held, self.log, self.full = cap, set(), [], False

    def take(self, number, steal=False):
        if self.full:
            raise pr_claims.ClaimLimit('operator is at the claim limit')
        self.held.add(number)
        self.log.append(('take', number))
        return 'claim', False

    def require(self, number, claim):
        if number not in self.held:
            raise pr_claims.ClaimError(f'PR #{number} is not claimed')

    def release(self, number, missing_ok=False):
        self.held.discard(number)
        self.log.append(('release', number))
        return True


class EarlyCheck(Replay):
    def setUp(self):
        super().setUp()
        self.claims = self.bot.pr_claims = FakeClaims()
        self.gh = pr_bot.GhBackoff()

    def early(self, number, bot=None):
        """One early check of the PR as listed now; the log text."""
        slots = queue.Queue()
        slot = (bot or self.bot).for_slot('early')
        slot.early_only = True
        slots.put(slot)
        out = io.StringIO()
        with contextlib.redirect_stdout(out), contextlib.redirect_stderr(out):
            pr_bot.early_check(slots, self.gh, self.w.github.view(number))
        self.assertEqual(slots.qsize(), 1)
        return out.getvalue()

    def due(self, number, **row):
        pr = {**self.w.github.view(number), **row}
        return pr_bot.early_due(self.bot, pr, self.w.state(self.bot, number), time.time())

    def writes(self):
        return [call for call in self.w.github.calls if pr_bot.is_write(['gh', *call])]


class FindingTests(EarlyCheck):
    def test_a_waiting_pr_is_answered_while_the_only_slot_is_busy(self):
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        self.w.make_pr(8, NO_FUNCTIONS, author='bob')
        checked, in_time = threading.Event(), []
        attempt, check = ReplayBot.attempt, pr_bot.early_check

        def busy(bot, pr, now=None):
            in_time.append((pr['number'], checked.wait(30)))
            return attempt(bot, pr, now)

        def early(*args):
            try:
                check(*args)
            finally:
                checked.set()
        with mock.patch.object(ReplayBot, 'attempt', busy), mock.patch.object(pr_bot, 'early_check', early), \
                contextlib.redirect_stdout(io.StringIO()), contextlib.redirect_stderr(io.StringIO()):
            pr_bot.poll(self.bot, 1, workers=1, at_once=1, sleep=lambda s: None, rounds=1)
        self.assertEqual(in_time, [(7, True)])
        self.assertTrue(self.merged(7))
        self.assertIn('names no function in the pinned target', self.w.sticky(8)[0])
        self.assertEqual({number for number, _ in self.w.compiled}, {7})
        self.assertNotIn(8, self.claims.held)

    def test_a_finding_is_said_once_and_ends_like_a_normal_rejection(self):
        self.w.make_pr(8, NO_FUNCTIONS)
        self.assertTrue(self.due(8))
        self.assertIn('early check found rva-headers', self.early(8))
        self.assertEqual(len(self.w.sticky(8)), 1)
        self.assertEqual(self.w.state(self.bot, 8).get('rejected')['reason'], 'rva-headers')
        self.assertEqual(self.claims.log, [('take', 8), ('release', 8)])
        self.assertFalse(self.due(8))
        self.w.push_to_pr(8, {unit_path(0x1000): unit(0x1000)})
        self.assertTrue(self.due(8))  # a push is looked at again

    def test_a_missing_self_review_is_said(self):
        self.w.make_pr(8, {unit_path(0x1000): unit(0x1000)}, self_reviewed='f' * 40)
        self.early(8)
        self.assertIn('self-review', self.w.sticky(8)[0])
        self.assertEqual(self.w.state(self.bot, 8).get('summary')['blocked'], 'self-review')
        self.assertEqual(self.claims.held, set())
        self.assertFalse(self.due(8))  # the recheck lane has it now

    def test_a_conflict_is_said_also_when_it_comes_after_the_first_look(self):
        self.w.move_main({unit_path(0x3000): unit(0x3000)})
        self.w.make_pr(8, {unit_path(0x3000): unit(0x3000).replace('return 1', 'return 2')})
        self.early(8)
        self.assertEqual((self.w.sticky(8), self.due(8)), ([], False))
        self.w.move_main({unit_path(0x3000): unit(0x3000).replace('return 1', 'return 3')})
        self.w.github.prs[8]['mergeable'] = 'CONFLICTING'
        self.assertTrue(self.due(8))
        self.early(8)
        self.assertIn('conflicts with main', self.w.sticky(8)[0])
        self.assertFalse(self.due(8))

    def test_at_the_claim_limit_the_finding_waits_and_is_not_looked_for_again(self):
        self.w.make_pr(8, NO_FUNCTIONS)
        self.claims.full = True
        self.early(8)
        self.assertEqual(self.w.sticky(8), [])
        self.assertTrue(self.due(8))
        self.claims.full = False
        with mock.patch.object(ReplayBot, 'early_probe', side_effect=AssertionError('looked again')):
            self.early(8)
        self.assertEqual(len(self.w.sticky(8)), 1)

    def test_a_head_that_moved_during_the_look_gets_no_answer(self):
        self.w.make_pr(8, NO_FUNCTIONS)
        probe = ReplayBot.early_probe

        def moved(bot, pr):
            found = probe(bot, pr)
            self.w.push_to_pr(8, {unit_path(0x1000): unit(0x1000)})
            return found
        with mock.patch.object(ReplayBot, 'early_probe', moved):
            self.early(8)
        self.assertEqual((self.w.sticky(8), self.claims.log), ([], []))


class NoFindingTests(EarlyCheck):
    def test_a_clean_pr_is_left_alone(self):
        self.w.make_pr(8, {unit_path(0x1000): unit(0x1000)})
        self.assertIn('nothing found', self.early(8))
        self.assertEqual((self.writes(), self.claims.log, self.w.compiled), ([], [], []))
        self.assertEqual(set(self.w.state(self.bot, 8).data), {'early'})  # a normal slot starts from nothing
        self.assertEqual(list((self.bot.work / 'early').rglob('*.json')), [])
        self.assertFalse((self.bot.work / 'dry').exists())
        self.assertFalse(self.due(8))
        self.w.poll(self.bot)
        self.assertTrue(self.merged(8))

    def test_a_pr_outside_the_function_lane_is_left_to_a_slot(self):
        self.w.make_pr(8, {'docs/cookbook-notes/a.md': '# note\n'})
        self.assertIn('nothing found', self.early(8))
        self.assertEqual((self.writes(), self.claims.log), ([], []))

    def test_only_a_pr_that_nobody_works_on_is_due(self):
        self.w.make_pr(8, {unit_path(0x1000): unit(0x1000)})
        self.bot.maintainers = frozenset({self.bot.login, 'peer'})
        self.assertTrue(self.due(8, assignees=[{'login': 'someone'}]))
        self.assertFalse(self.due(8, assignees=[{'login': 'peer'}]))
        for key, value in (('failure', dict(signature='x')), ('decision', dict(merge=True))):
            state = self.w.state(self.bot, 8)
            state.set(key, value)
            self.assertFalse(self.due(8), key)
            state.drop(key)


class UnpublishedRowTests(EarlyCheck):
    """A PR may define functions whose target rows the bot publishes itself, on a normal slot."""

    def setUp(self):
        super().setUp()
        self.published = {0x1000}
        for patch in (mock.patch.object(ReplayBot, 'target_rvas', lambda bot: set(self.published)),
                      mock.patch.object(ReplayBot, 'ensure_rows', lambda *a: self.published.add(0x2000))):
            patch.start()
            self.addCleanup(patch.stop)

    def test_a_missing_row_is_no_finding(self):
        self.w.make_pr(8, {unit_path(0x2000): unit(0x2000)})
        self.assertIn('nothing found', self.early(8))
        self.assertEqual((self.w.sticky(8), self.published), ([], {0x1000}))

    def test_an_answer_that_was_no_longer_needed_leaves_nothing_for_the_normal_slot(self):
        self.w.make_pr(8, {unit_path(rva): unit(rva) for rva in (0x1000, 0x2000)})
        pr = {**self.w.github.view(8), 'mergeable': 'CONFLICTING'}  # listed so, and mergeable when read again
        with mock.patch.object(self.w.github, 'view', side_effect=[pr, self.w.github.view(8)]):
            self.early(8)
        self.assertEqual(set(self.w.state(self.bot, 8).data), {'early'})
        self.assertEqual((self.w.sticky(8), self.claims.held), ([], set()))
        self.w.poll(self.bot)
        self.assertTrue(self.merged(8))
        self.assertEqual({int(r) for r in self.w.state(self.bot, 8).get('decision')['verdicts']}, {0x1000, 0x2000})


class FaultTests(EarlyCheck):
    def test_a_failed_answer_leaves_no_saved_steps(self):
        self.w.make_pr(8, NO_FUNCTIONS)
        with mock.patch.object(ReplayBot, 'tell_rejection', side_effect=pr_bot.GhFailure('x', 'server')):
            self.early(8)
        self.assertEqual(set(self.w.state(self.bot, 8).data), {'early'})
        self.assertEqual(self.claims.held, set())

    def test_an_outage_on_one_head_is_not_tried_for_ever(self):
        self.w.make_pr(8, NO_FUNCTIONS)
        looks = 0
        with mock.patch.object(ReplayBot, 'early_probe', side_effect=pr_bot.GhFailure('x', 'server')):
            while self.due(8) and looks < 9:
                self.early(8)
                looks += 1
        self.assertEqual(looks, pr_bot.EARLY_TRIES)

    def test_a_fault_in_the_answer_gives_the_claim_back_and_holds_no_other_pr_up(self):
        self.w.make_pr(8, NO_FUNCTIONS)
        with mock.patch.object(ReplayBot, 'early_answer', side_effect=pr_bot.Stop('disk full')):
            self.assertIn('disk full', self.early(8))
        self.assertEqual(self.claims.held, set())
        self.assertIsNone(pr_bot.on_fault(self.w.state(self.bot, 8)))
        self.assertFalse(self.due(8))

    def test_a_github_outage_is_tried_again_and_a_bad_call_is_not(self):
        for number, kind, again in ((8, 'server', True), (9, 'client', False)):
            with self.subTest(kind=kind):
                self.w.make_pr(number, NO_FUNCTIONS)
                with mock.patch.object(ReplayBot, 'early_probe', side_effect=pr_bot.GhFailure('x', kind)):
                    self.early(number)
                self.assertGreater(self.gh.remaining(), 0)
                self.assertEqual(self.due(number), again)


if __name__ == '__main__':
    unittest.main()
