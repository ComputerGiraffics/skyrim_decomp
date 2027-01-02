# 0x1194c90 Obj1194c90::Function1194c90

<!-- tags: abi/exception -->

- Function: 0x1194c90 Obj1194c90::Function1194c90
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 607/648 (aligned_matching_bytes)
- Attempts: 4

## What differed

The best version has the right size but saves the register for the alignment prefix before taking the lock. The corresponding unwind ranges differ.

## Spellings tried that did not help

Adapted the shared heap owner for direct allocations and tried a shared failure exit and separate metadata returns.

## Spelling that fixed it

Unsolved. The metadata allocation failure may exit a narrower lock or helper scope before the prefix is needed.
