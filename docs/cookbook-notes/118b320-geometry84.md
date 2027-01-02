# 0x118b320 Obj118b320::Function118b320

<!-- tags: wall/register-schedule -->

- Function: 0x118b320 Obj118b320::Function118b320
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 575/683 (aligned_matching_bytes)
- Attempts: 6

## What differed

Layout and shader selection agree. A failed vertex map returns through the common mode assignment instead of recording the failure separately.

## Spellings tried that did not help

Tried a mode-returning upload helper with separate full-buffer and chunked draw paths and a reference to the current batch.

## Spelling that fixed it

Unsolved. The original buffer preparation may separate failure from the successful mode choice before the counter update.
