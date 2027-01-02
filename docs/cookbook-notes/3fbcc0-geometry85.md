# 0x3fbcc0 Obj3fbcc0::Function3fbcc0

<!-- tags: abi/exception -->

- Function: 0x3fbcc0 Obj3fbcc0::Function3fbcc0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 569/893 (aligned_matching_bytes)
- Attempts: 5

## What differed

The two named references recover the expected cleanup states but their stack slots and the contact point conversion still differ.

## Spellings tried that did not help

Used a shared reference wrapper and paired collision processing, comparing named references with an array and a converted point.

## Spelling that fixed it

Unsolved. The point conversion helper may keep its three float components live through a different argument boundary.
