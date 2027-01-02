# 0xe2b620 Obje2b620::Functione2b620

<!-- tags: wall/register-schedule -->

- Function: 0xe2b620 Obje2b620::Functione2b620
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 289/710 (aligned_matching_bytes)
- Attempts: 6

## What differed

The coordinate magnitude uses another register, and each leaf chooses a different register and comparison for the width.

## Spellings tried that did not help

Compared a nested conditional width tree and early returns with an unsigned magnitude helper and a byte maximum.

## Spelling that fixed it

Unsolved. The order of the two maximum operands and narrowing of the bit count affect selection across all leaves.
