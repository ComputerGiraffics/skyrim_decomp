# 0xbb0910 Objbb0910::Functionbb0910

<!-- tags: wall/inlining -->

- Function: 0xbb0910 Objbb0910::Functionbb0910
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 531/626 (aligned_matching_bytes)
- Attempts: 5

## What differed

The rig lookup spills both branches of its temporary reference before extracting the pointer.

## Spellings tried that did not help

Used the shared reference implementation, an owner accessor and direct identity fields for the fallback transform.

## Spelling that fixed it

Unsolved. The conversion from an owning reference to a borrowed rig likely uses a different inline accessor.
