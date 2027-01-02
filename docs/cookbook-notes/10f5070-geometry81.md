# 0x10f5070 Obj10f5070::Function10f5070

<!-- tags: wall/register-schedule -->

- Function: 0x10f5070 Obj10f5070::Function10f5070
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 295/298 (aligned_matching_bytes)
- Attempts: 6

## What differed

295 of 298 bytes align. The vertex count is read just before the capacity in the closest draft.

## Spellings tried that did not help

Used the neighboring hull reserve helper, copied the entire shared vector by assignment and compared direct growth against a template.

## Spelling that fixed it

Unsolved. The vector assignment keeps both walks in the right form. The size and capacity accessors may come from separate array methods.
