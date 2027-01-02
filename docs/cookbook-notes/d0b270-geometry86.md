# 0xd0b270 Objd0b270::Functiond0b270

<!-- tags: wall/inlining -->

- Function: 0xd0b270 Objd0b270::Functiond0b270
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 571/690 (aligned_matching_bytes)
- Attempts: 6

## What differed

NaN detection reverses the working registers and binary output hoists the mask reset and changes the counter.

## Spellings tried that did not help

Used the existing decimal and formatting calls, a NaN helper and a backward bit loop with different mask resets.

## Spelling that fixed it

Unsolved. The lifetime of the mask across iterations and the form of the NaN test affect the register allocator.
