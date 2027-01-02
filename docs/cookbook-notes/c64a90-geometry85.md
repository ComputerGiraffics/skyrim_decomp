# 0xc64a90 Objc64a90::Functionc64a90

<!-- tags: wall/register-schedule -->

- Function: 0xc64a90 Objc64a90::Functionc64a90
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 87/722 (aligned_matching_bytes)
- Attempts: 3

## What differed

The array constructor initializes its count fields in a different order and swaps the data and owner registers.

## Spellings tried that did not help

Used the shared native array allocator and constructor, distinct relative and dynamic cases and a counted base view.

## Spelling that fixed it

Unsolved. The shared array models its counts directly. The image may use a separate counted base constructor.
