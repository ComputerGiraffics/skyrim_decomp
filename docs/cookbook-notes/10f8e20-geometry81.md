# 0x10f8e20 Obj10f8e20::Function10f8e20

<!-- tags: construct/float -->

- Function: 0x10f8e20 Obj10f8e20::Function10f8e20
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 439/623 (aligned_matching_bytes)
- Attempts: 6

## What differed

The assignment loop has the right three coordinates but the pivot copy combines two components into a single floating temporary.

## Spellings tried that did not help

Used a linked vertex with payload-only assignment, a separate grid value, indexed coordinate access and references for the two swapped vertices.

## Spelling that fixed it

Unsolved. A separate grid copy constructor or the storage of the two neighboring indices may affect how the swap temporary is split.
