# 0x885af0 Obj885af0::Function885af0

<!-- tags: wall/register-schedule -->

- Function: 0x885af0 Obj885af0::Function885af0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 862/892 (aligned_matching_bytes)
- Attempts: 5

## What differed

The total length agrees, but the vertical sum and direction calculation still use different registers.

## Spellings tried that did not help

Tried a rotated offset and a flipped Boolean for the side with a local controller and a by-value maximum.

## Spelling that fixed it

Unsolved. The live side flag across the path check may affect the direction calculation.
