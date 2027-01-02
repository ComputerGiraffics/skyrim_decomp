# 0x17e9b0 Obj17e9b0::Function17e9b0

<!-- tags: wall/register-schedule -->

- Function: 0x17e9b0 Obj17e9b0::Function17e9b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 345/549 (aligned_matching_bytes)
- Attempts: 4

## What differed

The two walks agree in order, but the result, visitor and list cursors occupy different registers.

## Spellings tried that did not help

Tried the shared room data and lookup manager with distinct list cursors, a visit helper and a copied lookup key.

## Spelling that fixed it

Unsolved. The shared lookup may keep its reference live for a different part of each walk.
