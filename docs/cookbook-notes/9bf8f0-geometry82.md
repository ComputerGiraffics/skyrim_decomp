# 0x9bf8f0 Obj9bf8f0::Function9bf8f0

<!-- tags: wall/inlining -->

- Function: 0x9bf8f0 Obj9bf8f0::Function9bf8f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 319/480 (aligned_matching_bytes)
- Attempts: 5

## What differed

The closest version used one cleanup slot for both branches and was three bytes longer.

## Spellings tried that did not help

Specialized the shared insertion for script variables, with a pooled key, a wrapped name and a nested key-value pair.

## Spelling that fixed it

Unsolved. Lifetime sharing during placement construction affects the frame.
