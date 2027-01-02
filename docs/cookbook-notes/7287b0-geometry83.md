# 0x7287b0 Obj7287b0::Function7287b0

<!-- tags: wall/register-schedule -->

- Function: 0x7287b0 Obj7287b0::Function7287b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 785/796 (aligned_matching_bytes)
- Attempts: 6

## What differed

The velocity default constructor runs earlier than the virtual call setup. The total length agrees.

## Spellings tried that did not help

Reused the movement vector and save buffer, shared a scalar temporary and tried two forms of a velocity conversion helper.

## Spelling that fixed it

Unsolved. The local point's lifetime affects where the compiler places its initialization.
