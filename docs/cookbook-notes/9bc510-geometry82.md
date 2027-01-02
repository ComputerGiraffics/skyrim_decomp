# 0x9bc510 Obj9bc510::Function9bc510

<!-- tags: wall/register-schedule -->

- Function: 0x9bc510 Obj9bc510::Function9bc510
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 138/226 (aligned_matching_bytes)
- Attempts: 4

## What differed

The policy pointer and saved memory context use opposite registers at the right length.

## Spellings tried that did not help

Used the shared table and array, then combined both guards and moved the lock into the helper.

## Spelling that fixed it

Unsolved. Their lifetimes overlap across the table release.
