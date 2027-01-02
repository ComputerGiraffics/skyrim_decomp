# 0xbb3da0 Objbb3da0::Functionbb3da0

<!-- tags: wall/register-schedule -->

- Function: 0xbb3da0 Objbb3da0::Functionbb3da0
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 739/739 (aligned_matching_bytes)
- Attempts: 4

## What differed

The reversed transition loaded its duration twice during the elapsed time calculation.

## Spellings tried that did not help

Passed elapsed seconds to the helper for reversing a transition.

## Spelling that fixed it

Pass the normalized fraction to the transition method and let it update both clocks from its own duration.
