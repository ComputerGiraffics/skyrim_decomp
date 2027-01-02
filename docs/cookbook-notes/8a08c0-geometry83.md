# 0x8a08c0 Obj8a08c0::Function8a08c0

<!-- tags: abi/exception -->

- Function: 0x8a08c0 Obj8a08c0::Function8a08c0
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 881/881 (aligned_matching_bytes)
- Attempts: 6

## What differed

All code bytes agreed but the early exit added two cleanup states.

## Spellings tried that did not help

Used a separate path request, shared actor locks, an accumulated radius and a common exit with fast floating point.

## Spelling that fixed it

Keep the distance test and path construction in opposite branches with shared actor cleanup and use the distinct request flags.
