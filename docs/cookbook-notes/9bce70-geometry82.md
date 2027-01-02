# 0x9bce70 Obj9bce70::Function9bce70

<!-- tags: wall/register-schedule -->

- Function: 0x9bce70 Obj9bce70::Function9bce70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 138/226 (aligned_matching_bytes)
- Attempts: 4

## What differed

The allocation context and policy trade registers even when the object layout and length agree.

## Spellings tried that did not help

Passed the visitor by reference, grouped the binding data and tried a helper taking each member separately.

## Spelling that fixed it

Unsolved. Moving the member accesses across the lock did not change their live ranges.
