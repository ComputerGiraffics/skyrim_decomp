# 0x69c330 Obj69c330::Function69c330

<!-- tags: wall/register-schedule -->

- Function: 0x69c330 Obj69c330::Function69c330
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 660/689 (aligned_matching_bytes)
- Attempts: 6

## What differed

Both output updates agree. The first list chooses its buffer by a bit test where the original uses the sign.

## Spellings tried that did not help

Tried a shared rank array base with unsigned capacities, a high-bit storage flag and a full-width result flag.

## Spelling that fixed it

Unsolved. Inlining the first access outside the outer loop may simplify the high-bit condition differently.
