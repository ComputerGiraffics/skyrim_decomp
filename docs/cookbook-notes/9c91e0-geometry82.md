# 0x9c91e0 Obj9c91e0::Function9c91e0

<!-- tags: construct/loop -->

- Function: 0x9c91e0 Obj9c91e0::Function9c91e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 173/235 (aligned_matching_bytes)
- Attempts: 4

## What differed

The flag is widened after the loop test and the machine is read later. The closest draft is one byte short.

## Spellings tried that did not help

Reused the shared result value and latent call, then tried a visitor, a result by reference and a per-request method.

## Spelling that fixed it

Unsolved. The compiler keeps the widened result across the loop.
