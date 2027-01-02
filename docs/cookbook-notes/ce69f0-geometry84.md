# 0xce69f0 Objce69f0::Functionce69f0

<!-- tags: wall/register-schedule -->

- Function: 0xce69f0 Objce69f0::Functionce69f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 212/623 (aligned_matching_bytes)
- Attempts: 5

## What differed

The candidate saves the alignment in a register across the move and uses the argument slots for the destination and owner.

## Spellings tried that did not help

Tried a typed slot, an alignment helper, a tail insertion and explicit scans for the next free run.

## Spelling that fixed it

Unsolved. The lifetime of the aligned payload address may affect which locals stay live during the move.
