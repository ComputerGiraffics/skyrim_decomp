# 0xe6bcd0 Obje6bcd0::Functione6bcd0

<!-- tags: wall/register-schedule -->

- Function: 0xe6bcd0 Obje6bcd0::Functione6bcd0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 1020/1028 (aligned_matching_bytes)
- Attempts: 6

## What differed

Separate conditional writes and selecting the non-alpha descriptor first recovered the entire header. The only remaining difference is the row address calculation.

## Spellings tried that did not help

Wrote the TGA header one field at a time, then the grayscale palette and rows. Tested a scanline helper and an explicit offset.

## Spelling that fixed it

Unsolved. The order of the factors in the row offset expression may depend on the scanline accessor and its argument types.
