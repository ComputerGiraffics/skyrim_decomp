# 0xbf3c60 Objbf3c60::Functionbf3c60

<!-- tags: construct/loop -->

- Function: 0xbf3c60 Objbf3c60::Functionbf3c60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 333/605 (aligned_matching_bytes)
- Attempts: 5

## What differed

The loop uses different pointer increments, and the vector products load in a different order.

## Spellings tried that did not help

Separated rigid body conversion from a packed quaternion product and carried local transforms through a pose cursor.

## Spelling that fixed it

Unsolved. The compiler may need a distinct transform assignment operator to track a single cursor.
