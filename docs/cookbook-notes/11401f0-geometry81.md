# 0x11401f0 Obj11401f0::Function11401f0

<!-- tags: wall/register-schedule -->

- Function: 0x11401f0 Obj11401f0::Function11401f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 548/573 (aligned_matching_bytes)
- Attempts: 6

## What differed

Two cross product shuffles exchange order and the broadcast before the square root is folded away.

## Spellings tried that did not help

Used the shared hull builder, a broadcast edge threshold and scalar extraction helpers for the vector comparisons.

## Spelling that fixed it

Unsolved. The original vector length helper may preserve a broadcast intermediate across the scalar square root.
