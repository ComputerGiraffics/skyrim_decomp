# 0xb11300 Objb11300::Objb11300

<!-- tags: construct/loop -->

- Function: 0xb11300 Objb11300::Objb11300
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 612/630 (aligned_matching_bytes)
- Attempts: 5

## What differed

Four indexed loads in the assignment loop use the base and index registers in the opposite order.

## Spellings tried that did not help

Specialized in-place construction for the hand array and tried a typed rotation with the shared array assignment.

## Spelling that fixed it

Unsolved. The synthesized member assignment may expose vector fields differently to the optimizer.
