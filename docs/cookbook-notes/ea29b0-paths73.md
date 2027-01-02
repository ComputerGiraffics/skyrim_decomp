# 0xea29b0 Objea29b0::Functionea29b0

<!-- tags: wall/register-schedule -->

- Function: 0xea29b0 Objea29b0::Functionea29b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 165/1400 (aligned_matching_bytes)
- Attempts: 3

## What differed

Both compilers vectorized initialization of the first half window and emitted an extra alias check for the queue.

## Spellings tried that did not help

Tried a separable blur with replicated borders, a byte queue and then a sample wrapper. Kept the last pixel across edge iterations.

## Spelling that fixed it

Unsolved. The original handles pairs of bytes in the first half. A different sample or window representation may affect the optimizer's alias analysis.
