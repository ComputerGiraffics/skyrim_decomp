# 0xc5c1d0 Objc5c1d0::Functionc5c1d0

<!-- tags: abi/exception -->

- Function: 0xc5c1d0 Objc5c1d0::Functionc5c1d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 724/769 (aligned_matching_bytes)
- Attempts: 4

## What differed

The temporary array byte count uses a different register and two unwind ranges lack coverage.

## Spellings tried that did not help

Shared the temporary array and member metadata, compared single and multiple result variables and a nested creation path.

## Spelling that fixed it

Unsolved. Sign extension for the count and scheduling of allocation affect where the delayed register saves begin.
