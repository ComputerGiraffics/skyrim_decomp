# 0xfc39d0 Objfc39d0::Functionfc39d0

<!-- tags: construct/loop -->

- Function: 0xfc39d0 Objfc39d0::Functionfc39d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 591/721 (aligned_matching_bytes)
- Attempts: 4

## What differed

The saved register slot, state comparison, task release and queue-count loop differ.

## Spellings tried that did not help

Tried a shared task thread, explicit timer restart, scoped task ownership and two manager callbacks using a single task.

## Spelling that fixed it

Unsolved. The task pointer and its queue number may have different lifetimes across processing and release.
