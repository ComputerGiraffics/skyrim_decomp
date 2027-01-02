# 0xea32d0 Objea32d0::Functionea32d0

<!-- tags: wall/register-schedule -->

- Function: 0xea32d0 Objea32d0::Functionea32d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 237/366 (aligned_matching_bytes)
- Attempts: 4

## What differed

The device and status occupy opposite registers after reset. The pad and default toolsets produced the same size, one byte over.

## Spellings tried that did not help

Adapted the recorded SetPadColor_ea3700 operation to the reset path, varying the result handling and the three component assignments.

## Spelling that fixed it

Unsolved. The return on reset failure can leave either the device or the error code live for the command update.
