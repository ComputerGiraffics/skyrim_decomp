# 0xd5a340 Objd5a340::Objd5a340

<!-- tags: wall/register-schedule -->

- Function: 0xd5a340 Objd5a340::Objd5a340
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 633/948 (aligned_matching_bytes)
- Attempts: 4

## What differed

The compiler stores the copied ID elsewhere and selects different registers for the movie, environment and frame buffer.

## Spellings tried that did not help

Used a multiple inheritance constructor with a shared script environment and tried resource ID copies, promoted flags and bitfields.

## Spelling that fixed it

Unsolved. The incoming ID may be a nontrivial value parameter, changing the available temporary storage.
