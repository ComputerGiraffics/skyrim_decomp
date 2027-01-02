# 0x106cfb0 Obj106cfb0::Function106cfb0

<!-- tags: wall/register-schedule -->

- Function: 0x106cfb0 Obj106cfb0::Function106cfb0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 331/379 (aligned_matching_bytes)
- Attempts: 5

## What differed

331 of 379 bytes align. The reset flag test moves ahead of two validity updates. The count and owner occupy different registers.

## Spellings tried that did not help

Used the shared world and constraint types, identity quaternion stores, an array reference and a first-owner accessor.

## Spelling that fixed it

Unsolved. The orientation fields may belong to a larger transform with its own reset method. The constraints may be accessed through another wrapper.
