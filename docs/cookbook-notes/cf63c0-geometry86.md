# 0xcf63c0 Objcf63c0::Functioncf63c0

<!-- tags: construct/loop -->

- Function: 0xcf63c0 Objcf63c0::Functioncf63c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 150/844 (aligned_matching_bytes)
- Attempts: 5

## What differed

The receiver and result occupy different stack slots, with different register saves and managed value copies inside the loop.

## Spellings tried that did not help

Used shared managed values, reverse cleanup, a separate slot allocator and explicit callback arguments.

## Spelling that fixed it

Unsolved. Inlining the array append and the ownership helper changes which array members remain live across conversions.
