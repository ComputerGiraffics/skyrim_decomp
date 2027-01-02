# 0x10812b0 Obj10812b0::Function10812b0

<!-- tags: wall/register-schedule -->

- Function: 0x10812b0 Obj10812b0::Function10812b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 163/229 (aligned_matching_bytes)
- Attempts: 5

## What differed

The cross product shuffles and translation load use different vector registers.

## Spellings tried that did not help

Used the shared body rotation helper, a positive body branch and a separate quaternion product helper.

## Spelling that fixed it

Unsolved. The helper may form the two cyclic products in a different order relative to the dot product.
