# 0xb15190 Objb15190::Functionb15190

<!-- tags: wall/register-schedule -->

- Function: 0xb15190 Objb15190::Functionb15190
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 345/753 (aligned_matching_bytes)
- Attempts: 6

## What differed

An additional saved vector register changes the order of the quaternion shuffles and the frame layout.

## Spellings tried that did not help

Used a shared cross product, inverse and forward rotation helpers, and a scalar projection for falling velocity.

## Spelling that fixed it

Unsolved. The inlined rotations keep more components live while computing the displacement.
