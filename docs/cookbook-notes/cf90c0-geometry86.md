# 0xcf90c0 Objcf90c0::Functioncf90c0

<!-- tags: wall/register-schedule -->

- Function: 0xcf90c0 Objcf90c0::Functioncf90c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 318/872 (aligned_matching_bytes)
- Attempts: 5

## What differed

The singleton uses a conditional move, the event array size arguments use a zero register and the initial frame has different saves.

## Spellings tried that did not help

Used singleton placement construction, two typed event sources, shared device factory and independent pooled event arrays.

## Spelling that fixed it

Unsolved. The factory form of the initializer gives the compiler different lifetimes for the singleton and registration objects.
