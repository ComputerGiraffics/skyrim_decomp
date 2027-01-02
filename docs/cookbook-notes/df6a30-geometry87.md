# 0xdf6a30 Objdf6a30::Functiondf6a30

<!-- tags: wall/register-schedule -->

- Function: 0xdf6a30 Objdf6a30::Functiondf6a30
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 102/940 (aligned_matching_bytes)
- Attempts: 4

## What differed

The file reference spills, the saved cursor moves and error handling uses a different frame around the two switches.

## Spellings tried that did not help

Compared the shared adopted pointer and a scoped stream owner, then moved category selection into the format switch.

## Spelling that fixed it

Unsolved. The source may return an owned file through a separate helper that keeps the temporary out of the frame.
