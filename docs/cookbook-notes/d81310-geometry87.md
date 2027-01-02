# 0xd81310 Objd81310::Functiond81310

<!-- tags: construct/float -->

- Function: 0xd81310 Objd81310::Functiond81310
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 252/930 (aligned_matching_bytes)
- Attempts: 4

## What differed

The temporary transform spills earlier and the frame initialization saves fewer floating point registers.

## Spellings tried that did not help

Used the shared frame array, lock and filter declarations and tried aggregate versus constructed placement data and affine row copies.

## Spelling that fixed it

Unsolved. A placement copy may retain individual matrix elements across the filter assignment.
