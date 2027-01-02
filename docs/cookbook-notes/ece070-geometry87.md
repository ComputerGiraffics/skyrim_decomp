# 0xece070 Objece070::Functionece070

<!-- tags: abi/exception -->

- Function: 0xece070 Objece070::Functionece070
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 689/694 (aligned_matching_bytes)
- Attempts: 6

## What differed

The second stream allocation uses the first stream's temporary slot rather than the earlier singleton slot. Exception data also differ.

## Spellings tried that did not help

Tried static singleton buffers, a value-initialized derived extension table and two typed empty streams with a common initializer.

## Spelling that fixed it

Unsolved. The two stream handles may have cleanup of their own inside the fallback device constructor.
