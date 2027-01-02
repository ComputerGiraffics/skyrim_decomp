# 0x7c1530 Obj7c1530::Function7c1530

<!-- tags: wall/register-schedule -->

- Function: 0x7c1530 Obj7c1530::Function7c1530
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 325/660 (aligned_matching_bytes)
- Attempts: 6

## What differed

The compiler widens the index, reorders the handle slots and uses different registers for the resolved references.

## Spellings tried that did not help

Used the shared handle lock, a pointer to the matching pair and a signed index into the entry array.

## Spelling that fixed it

Unsolved. The source likely uses a different indexing type or a separate helper to find the current entry.
