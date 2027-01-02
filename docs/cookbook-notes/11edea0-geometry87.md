# 0x11edea0 Obj11edea0::Function11edea0

<!-- tags: construct/loop -->

- Function: 0x11edea0 Obj11edea0::Function11edea0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 712/827 (aligned_matching_bytes)
- Attempts: 10

## What differed

Constructor cleanup differs slightly. The remaining large difference is how the unused vertex removal loop keeps the current size.

## Spellings tried that did not help

Used scrap placement allocation, factored vertex initialization, advanced a corner pointer and split AddUnique into Find and Add.

## Spelling that fixed it

Unsolved. The array may remove a range by moving the last entries using a size read separately from the outer iteration bound.
