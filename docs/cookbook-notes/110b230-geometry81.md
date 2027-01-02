# 0x110b230 Obj110b230::Function110b230

<!-- tags: wall/register-schedule -->

- Function: 0x110b230 Obj110b230::Function110b230
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 355/524 (aligned_matching_bytes)
- Attempts: 5

## What differed

The zero used to clear results does not survive the solver call, and the next job header stores are ordered differently.

## Spellings tried that did not help

Used the shared job and timer types, a typed queue slot, a signed block loop and distinct job header fields.

## Spelling that fixed it

Unsolved. The original zero block may be filled through a helper whose scalar zero is reused when building the follow-up job.
