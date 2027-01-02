# 0xd42a40 Objd42a40::Functiond42a40

<!-- tags: wall/register-schedule -->

- Function: 0xd42a40 Objd42a40::Functiond42a40
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 820/930 (aligned_matching_bytes)
- Attempts: 6

## What differed

The list scan keeps an extra cursor and the assignment block appears before the insertion block.

## Spellings tried that did not help

Cached the original path length and root, then compared early return, loop exits and separate assignment of the permanent flag.

## Spelling that fixed it

Unsolved. Taking the address of the insertion pointer may change how the compiler tracks the cursor across lookup and update.
