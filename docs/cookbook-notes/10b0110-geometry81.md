# 0x10b0110 Obj10b0110::Function10b0110

<!-- tags: wall/register-schedule -->

- Function: 0x10b0110 Obj10b0110::Function10b0110
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 379/623 (aligned_matching_bytes)
- Attempts: 6

## What differed

The stack offsets line up, but vector registers and the order of the transform products still differ.

## Spellings tried that did not help

Grouped the projected endpoints and closest point, used the shared transform, and selected a perpendicular inline.

## Spelling that fixed it

Unsolved. The handling of the squared length and the normalization constants affects which vectors stay live.
