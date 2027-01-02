# 0x3f6d60 Obj3f6d60::Function3f6d60

<!-- tags: wall/register-schedule -->

- Function: 0x3f6d60 Obj3f6d60::Function3f6d60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 206/250 (aligned_matching_bytes)
- Attempts: 6

## What differed

The best draft clears both corners in smaller stores and schedules the insertion flag test earlier.

## Spellings tried that did not help

Split the search node from the aligned payload and tested whole-payload clearing and a corner constructor.

## Spelling that fixed it

Unsolved. The payload initialization and the lifetime of the lookup result affect how zeroes are shared.
