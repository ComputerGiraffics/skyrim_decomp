# 0xbdf3b0 Objbdf3b0::Functionbdf3b0

<!-- tags: wall/inlining -->

- Function: 0xbdf3b0 Objbdf3b0::Functionbdf3b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 147/563 (aligned_matching_bytes)
- Attempts: 6

## What differed

The graph checks and page traversal have different branches and the function keeps a frame pointer.

## Spellings tried that did not help

Used the shared graph layout and interned string array, with typed page cursors and a specialized resize method.

## Spelling that fixed it

Unsolved. The collector's inline constructors and exception handling may change register use throughout the function.
