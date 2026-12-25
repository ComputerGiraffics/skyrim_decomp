import unittest
from pathlib import Path

WORKFLOWS = Path(__file__).resolve().parents[1] / '.github/workflows'


class PrCheckWorkflow(unittest.TestCase):
    text = (WORKFLOWS / 'pr-check.yml').read_text()

    def test_untrusted_compile_runs_under_pull_request_with_a_read_only_token(self):
        self.assertIn('\n  pull_request:', self.text)
        self.assertNotIn('pull_request_target', self.text)
        self.assertIn('permissions:\n  contents: read', self.text)
        self.assertNotIn('secrets.', self.text)

    def test_trusted_tools_come_from_the_base_revision(self):
        base = 'ref: ${{ github.event.pull_request.base.sha }}'
        shared = 'uses: ./.github/workflows/pr-paths.yml'
        self.assertEqual(self.text.count(base), 3)
        self.assertIn(shared, self.text)
        self.assertIn(shared, (WORKFLOWS / 'check.yml').read_text())
        self.assertEqual((WORKFLOWS / 'pr-paths.yml').read_text().count(base), 1)

    def test_both_jobs_exist_and_hash_blocks_only_through_regress(self):
        self.assertIn('\n  scope:', self.text)
        self.assertIn('\n  hash:', self.text)
        self.assertIn('ci_target_hash_check.py regress', self.text)
        self.assertIn('python tools/scope_check.py --base "$BASE_SHA" --head "$PR_HEAD"', self.text)

    def test_the_mapping_lane_replaces_scope_and_hash_for_a_mapping_only_pr(self):
        self.assertIn('\n  mapping:', self.text)
        self.assertIn('python tools/mapping_check.py --base', self.text)
        self.assertEqual(self.text.count("if: needs.shape.outputs.mapping != 'true'"), 2)
        self.assertEqual(self.text.count("if: needs.shape.outputs.mapping == 'true'"), 1)
        self.assertNotIn('secrets.', self.text)

    def test_a_draft_is_compiled_once_when_marked_ready(self):
        # Contributor PRs open as drafts; compiling the draft too would run the hash job twice per PR.
        hash_condition = self.text.split('\n  hash:', 1)[1].split('runs-on:', 1)[0]
        self.assertIn('!github.event.pull_request.draft', hash_condition)
        self.assertIn('ready_for_review', self.text.split('jobs:', 1)[0])


class CheckWorkflowCacheCleanup(unittest.TestCase):
    text = (WORKFLOWS / 'check.yml').read_text()

    def test_only_the_main_push_cleanup_job_may_delete_caches_and_it_runs_no_repository_code(self):
        self.assertEqual(self.text.count('actions: write'), 1)
        cleanup = self.text.split('\n  cache-cleanup:\n', 1)[1].split('\n  progress-report:\n', 1)[0]
        self.assertIn('actions: write', cleanup)
        self.assertIn("github.event_name == 'push' && github.ref == 'refs/heads/main'", cleanup)
        self.assertNotIn('checkout', cleanup)
        self.assertNotIn('python3 tools/', cleanup)

    def test_cleanup_keeps_a_few_recent_main_entries_of_each_cache_family(self):
        self.assertIn('prune scan-cache- 3', self.text)
        self.assertIn('prune trend-history- 3', self.text)
        self.assertIn('prune git-history- 2', self.text)
        self.assertIn('--ref "$GITHUB_REF"', self.text)

    def test_the_history_seed_is_renewed_daily_and_saved_under_the_key_it_is_looked_up_by(self):
        self.assertIn('id=$(date -u +%F)', self.text)
        self.assertEqual(self.text.count('key: git-history-${{ steps.day.outputs.id }}'), 2)

    def test_the_trend_history_is_restored_everywhere_and_saved_only_by_main(self):
        import sys
        sys.path.insert(0, str(WORKFLOWS.parents[1] / 'tools'))
        import ci_check
        steps = [s for s in self.text.split('\n      - ') if f'path: {ci_check.TREND_CHECKPOINT}' in s]
        self.assertEqual(['cache/restore@' in s for s in steps], [True, False])
        self.assertIn("if: github.event_name == 'push' && github.ref == 'refs/heads/main'", steps[1])
        self.assertIn('cache/save@', steps[1])


class PublishWorkflow(unittest.TestCase):
    text = (WORKFLOWS / 'pages.yml').read_text()
    check = (WORKFLOWS / 'check.yml').read_text()

    def test_the_site_is_published_from_the_check_and_never_built_twice(self):
        self.assertIn('workflow_run:\n    workflows: [Infrastructure checks]', self.text)
        self.assertIn('name: Infrastructure checks\n', self.check)
        self.assertNotIn('actions/checkout', self.text)
        self.assertNotIn('ci_check.py', self.text)

    def test_only_a_site_whose_check_passed_on_a_main_push_is_published(self):
        self.assertIn("github.event.workflow_run.event == 'push'", self.text)
        self.assertIn('check.yml/runs?branch=main&event=push', self.text)
        # The upload follows the check in the same job, without `always()`, so a failed check leaves no site.
        job = self.check.split('\n  check:\n', 1)[1].split('\n  # Every main push saves', 1)[0]
        steps = job.split('\n      - ')
        ran = next(i for i, s in enumerate(steps) if 'tools/ci_check.py' in s)
        site = next(i for i, s in enumerate(steps) if 'name: checked-site' in s)
        self.assertLess(ran, site)
        self.assertIn("if: github.event_name == 'push'", steps[site])
        self.assertNotIn('always()', steps[site])
        self.assertNotIn('continue-on-error', job)
        self.assertIn('--name checked-site', self.text)


if __name__ == '__main__':
    unittest.main()
