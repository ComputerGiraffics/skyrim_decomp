# 0x10a08b0 Obj10a08b0::Function10a08b0

<!-- tags: wall/register-schedule -->

- Function: 0x10a08b0 Obj10a08b0::Function10a08b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 185/226 (aligned_matching_bytes)
- Attempts: 6

## What differed

The factor loads early, reversing two scalar registers and delaying the broadcast of the scale.

## Spellings tried that did not help

Used a normalized direction helper and scalar loads for the half factor in the reciprocal square root correction.

## Spelling that fixed it

Unsolved. The half factor and correction may have different lifetimes in the original reciprocal square root helper.
