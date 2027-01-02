# 0x63fcd0 Obj63fcd0::Function63fcd0

<!-- tags: wall/register-schedule -->

- Function: 0x63fcd0 Obj63fcd0::Function63fcd0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 643/688 (aligned_matching_bytes)
- Attempts: 5

## What differed

The buffer pointer and owner use opposite saved registers, with the same code length and call sequence.

## Spellings tried that did not help

Used the shared effects reader with an insertion result passed by reference and separate branches for each table.

## Spelling that fixed it

Unsolved. Register allocation may depend on the inlined table helper and the lifetime of the buffer.
