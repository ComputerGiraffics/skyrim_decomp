# 0x10d26f0 Obj10d26f0::Function10d26f0

<!-- tags: wall/register-schedule -->

- Function: 0x10d26f0 Obj10d26f0::Function10d26f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 668/830 (aligned_matching_bytes)
- Attempts: 5

## What differed

The sphere transform iterates with a different base pointer and the allocation size and shape use opposite registers.

## Spellings tried that did not help

Used shared transforms, a local frame, scoped stack buffers and both reverse index and cursor loops.

## Spelling that fixed it

Unsolved. The order in which the source and scratch sphere arrays become live may determine which pointer drives the loop.
