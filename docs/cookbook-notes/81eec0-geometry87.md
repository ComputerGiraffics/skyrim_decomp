# 0x81eec0 Obj81eec0::Function81eec0

<!-- tags: wall/register-schedule -->

- Function: 0x81eec0 Obj81eec0::Function81eec0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 692/890 (aligned_matching_bytes)
- Attempts: 5

## What differed

The early exits reproduce separate cleanup paths but the nearest door and actor live in different locations through the search.

## Spellings tried that did not help

Tried separate early exits for unusable doors, then nested positive tests with paired smart handles.

## Spelling that fixed it

Unsolved. The shared door lookup may return its own short-lived owner on each iteration.
