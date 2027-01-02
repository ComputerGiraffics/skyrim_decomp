# 0x941a60 Obj941a60::Function941a60

<!-- tags: wall/inlining -->

- Function: 0x941a60 Obj941a60::Function941a60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 328/479 (aligned_matching_bytes)
- Attempts: 6

## What differed

The output pointer and mask swap registers. Changing when the worn flag is tested came within one byte but scored lower.

## Spellings tried that did not help

Used the shared scratch array, a typed slot table and a separate helper for the running total.

## Spelling that fixed it

Unsolved. The compiler keeps the mask live across both item queries.
