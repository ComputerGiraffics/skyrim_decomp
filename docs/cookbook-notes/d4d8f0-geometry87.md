# 0xd4d8f0 Objd4d8f0::Functiond4d8f0

<!-- tags: wall/inlining -->

- Function: 0xd4d8f0 Objd4d8f0::Functiond4d8f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 441/901 (aligned_matching_bytes)
- Attempts: 4

## What differed

Focus bounds clear with scalar stores and the queue mask and count have different lifetimes.

## Spellings tried that did not help

Initialized the focus fields separately, cached the settings pointer and tested a queue pop lambda.

## Spelling that fixed it

Unsolved. The focus record may construct a rectangle and the queue may implement a separate empty test.
