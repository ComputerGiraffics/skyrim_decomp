# 0x1ccf10 Obj1ccf10::Function1ccf10

<!-- tags: construct/loop -->

- Function: 0x1ccf10 Obj1ccf10::Function1ccf10
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 577/670 (aligned_matching_bytes)
- Attempts: 6

## What differed

The file and group use different registers even after matching the loop and total length.

## Spellings tried that did not help

Used the shared group stack and close routine with local pointers for the candidate and the current parent.

## Spelling that fixed it

Unsolved. The lifetimes of the two group pointers overlap the file owner in the inlined open and close routines.
