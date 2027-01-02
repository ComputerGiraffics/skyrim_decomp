# 0x10bddf0 Obj10bddf0::Function10bddf0

<!-- tags: wall/register-schedule -->

- Function: 0x10bddf0 Obj10bddf0::Function10bddf0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 389/479 (aligned_matching_bytes)
- Attempts: 5

## What differed

The compiler keeps the lookup temporary apart from the allocated pointer and tests a reloaded list head. The frame stays larger.

## Spellings tried that did not help

Used the liquid action and table declarations, a list constructor, separate lookup and insertion, and a sentinel initialization helper.

## Spelling that fixed it

Unsolved. The table may reuse storage across conversion of the key and allocation of a new value with a different insertion wrapper.
