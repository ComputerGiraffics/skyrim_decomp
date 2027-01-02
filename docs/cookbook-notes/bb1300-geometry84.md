# 0xbb1300 Objbb1300::Functionbb1300

<!-- tags: wall/register-schedule -->

- Function: 0xbb1300 Objbb1300::Functionbb1300
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 438/720 (aligned_matching_bytes)
- Attempts: 4

## What differed

The two conditional animation references spill to the stack and use different saved registers.

## Spellings tried that did not help

Tried a typed animation reference, direct pointer access and early returns around the optional loader.

## Spelling that fixed it

Unsolved. Temporary lifetime and conditional construction may affect both lookup paths.
