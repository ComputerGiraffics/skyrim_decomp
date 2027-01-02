# 0xa9ec70 Obja9ec70::Functiona9ec70

<!-- tags: wall/register-schedule -->

- Function: 0xa9ec70 Obja9ec70::Functiona9ec70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 397/765 (aligned_matching_bytes)
- Attempts: 3

## What differed

The frame layout and register choices for the two ray results differ through the projected contact calculation.

## Spellings tried that did not help

Used the shared leg setup with two ray tests, shared and distinct ray endpoints and a scalar extraction helper.

## Spelling that fixed it

Unsolved. The original vector implementation likely keeps different temporaries alive around the virtual calls.
