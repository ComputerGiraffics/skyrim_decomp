# 0x107b450 Obj107b450::Function107b450

<!-- tags: wall/register-schedule -->

- Function: 0x107b450 Obj107b450::Function107b450
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 338/509 (aligned_matching_bytes)
- Attempts: 4

## What differed

The compiler skips all remaining work when the collision property is null, combining the two null checks. Body and collision use different registers.

## Spellings tried that did not help

Reused the body, reference and constraint wrappers and tried a separate collection helper and an explicit owner lookup.

## Spelling that fixed it

Unsolved. The shared constraint casts and pointer lifetime fit, but the original owner query may have had a different inline boundary.
