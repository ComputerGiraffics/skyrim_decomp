# 0xbbb3f0 Objbbb3f0::Functionbbb3f0

<!-- tags: wall/register-schedule -->

- Function: 0xbbb3f0 Objbbb3f0::Functionbbb3f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 600/891 (aligned_matching_bytes)
- Attempts: 5

## What differed

The normalized displacement uses another vector register, the scalar scratch location differs and the result is two bytes short.

## Spellings tried that did not help

Used shared timing, event queue and vector helpers with separate and merged timer exits and two ways to normalize the displacement.

## Spelling that fixed it

Unsolved. The distance and normalization helpers likely split the vector operations and scalar extraction differently.
