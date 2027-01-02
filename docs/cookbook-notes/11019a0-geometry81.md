# 0x11019a0 Obj11019a0::Function11019a0

<!-- tags: abi/exception -->

- Function: 0x11019a0 Obj11019a0::Function11019a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 479/536 (aligned_matching_bytes)
- Attempts: 4

## What differed

The code length matches. Two saved registers for the body array and the update cursor trade places, changing unwind metadata as well.

## Spellings tried that did not help

Reused the project pair filter and tested an owning pair array, a body update method and direct removal from the temporary array.

## Spelling that fixed it

Unsolved. The way the second traversal obtains the shape may control which saved register is assigned to the body array.
