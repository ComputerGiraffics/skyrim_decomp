# 0x5ec8e0 Obj5ec8e0::Function5ec8e0

<!-- tags: construct/loop -->

- Function: 0x5ec8e0 Obj5ec8e0::Function5ec8e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 217/364 (aligned_matching_bytes)
- Attempts: 3

## What differed

The second scan hoists the selected item out of the loop, and the zero and link use different registers.

## Spellings tried that did not help

Used the shared simple list, cached logging arguments and tried selection by node reference.

## Spelling that fixed it

Unsolved. The compiler sees the selected pointer as invariant when the log arguments are cached.
