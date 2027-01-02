# 0xce0230 Objce0230::Functionce0230

<!-- tags: wall/register-schedule -->

- Function: 0xce0230 Objce0230::Functionce0230
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 292/684 (aligned_matching_bytes)
- Attempts: 5

## What differed

The rotations expand when supplied with the parent, but the tree and inserted node stay in different registers. Color tests also differ.

## Spellings tried that did not help

Passed the known parent into both rotations and tried an explicit split between the mirror cases of red-black repair.

## Spelling that fixed it

Unsolved. The placement of the found flag and the repair loop may determine whether the incoming node stays live in a saved register.
