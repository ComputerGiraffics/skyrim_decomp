# 0x8dcc50 Obj8dcc50::Function8dcc50

<!-- tags: wall/register-schedule -->

- Function: 0x8dcc50 Obj8dcc50::Function8dcc50
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 207/280 (aligned_matching_bytes)
- Attempts: 6

## What differed

The compiler combines the null stores and tests the pointer again during release.

## Spellings tried that did not help

Tried a typed path solution, a shared write guard, default construction then acquisition and separate release helpers.

## Spelling that fixed it

Unsolved. The counted pointer layout and the inlined last-owner cleanup affect scheduling.
