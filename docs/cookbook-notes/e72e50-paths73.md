# 0xe72e50 Obje72e50::Functione72e50

<!-- tags: construct/loop -->

- Function: 0xe72e50 Obje72e50::Functione72e50
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 1024/1024 (aligned_matching_bytes)
- Attempts: 4

## What differed

The compiler unrolled the loop but kept a branch in the first bounds update. A previous-vertex pointer made the loop larger.

## Spellings tried that did not help

Tracked cumulative and previous bounds separately. Compared a carried point with a pointer to the previous vertex.

## Spelling that fixed it

Use an unsigned path index and a previous point by value. Update all bounds before adding the cross product and compare saved minima against new ones.
