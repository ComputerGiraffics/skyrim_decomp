# 0x4be9b0 Obj4be9b0::Function4be9b0

<!-- tags: construct/loop -->

- Function: 0x4be9b0 Obj4be9b0::Function4be9b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 243/265 (aligned_matching_bytes)
- Attempts: 6

## What differed

The inner loop exchanges the registers for the current edge and its flag word.

## Spellings tried that did not help

Used the shared mesh base, a separate next edge, split flag clearing and an unsigned status field.

## Spelling that fixed it

Unsolved. The lifetime of the edge index across the bit test and neighbor access likely determines the register choice.
