# 0xce6c70 Objce6c70::Functionce6c70

<!-- tags: abi/exception -->

- Function: 0xce6c70 Objce6c70::Functionce6c70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 562/584 (aligned_matching_bytes)
- Attempts: 6

## What differed

Length and unwind agree. The saved ring head and current cursor exchange roles on restart, and the sentinel reload comes later.

## Spellings tried that did not help

Read each adjacent size once before unlinking, reused it across the merge and tried separate cursor and ring head assignments.

## Spelling that fixed it

Unsolved. The head assignment order may change how the compiler keeps the original bucket across a merge.
