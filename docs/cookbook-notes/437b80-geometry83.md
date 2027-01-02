# 0x437b80 Obj437b80::Function437b80

<!-- tags: construct/loop -->

- Function: 0x437b80 Obj437b80::Function437b80
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 523/774 (aligned_matching_bytes)
- Attempts: 5

## What differed

The count comparison agrees with the model count on the left of a greater-or-equal test. The loop tail still keeps a coordinate live.

## Spellings tried that did not help

Tried separate vector difference and scaling helpers, a local vertex count and three weighted coordinate offsets.

## Spelling that fixed it

Unsolved. Using a separate temporary vertex may change when the original coordinates are read again.
