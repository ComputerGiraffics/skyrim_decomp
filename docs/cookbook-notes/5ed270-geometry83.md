# 0x5ed270 Obj5ed270::Function5ed270

<!-- tags: wall/register-schedule -->

- Function: 0x5ed270 Obj5ed270::Function5ed270
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 618/756 (aligned_matching_bytes)
- Attempts: 5

## What differed

The best version uses the right cleanup scope but calls the overlapping copy instead of expanding it. The length and room locals also trade places.

## Spellings tried that did not help

Tried two shared string setters and an inline overlap-aware copy with the shared scope release and separate typed form reads.

## Spelling that fixed it

Unsolved. The compiler may need visibility of only one of the two copy implementations.
