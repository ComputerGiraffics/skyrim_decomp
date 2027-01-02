# 0xac6ce0 Objac6ce0::Functionac6ce0

<!-- tags: wall/register-schedule -->

- Function: 0xac6ce0 Objac6ce0::Functionac6ce0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 221/554 (aligned_matching_bytes)
- Attempts: 6

## What differed

The release paths share an aligned size in one saved register instead of calculating it separately for each pose.

## Spellings tried that did not help

Used the shared stack allocator in a typed pose buffer and separated scaling from the world-space conversion.

## Spelling that fixed it

Unsolved. The optimizer appears to reuse size calculations across consecutive buffer destructors.
