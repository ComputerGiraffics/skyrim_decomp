# 0xba3f10 Objba3f10::Functionba3f10

<!-- tags: abi/exception -->

- Function: 0xba3f10 Objba3f10::Functionba3f10
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 347/843 (aligned_matching_bytes)
- Attempts: 4

## What differed

The initial end pointers and the append of retained bodies differ before dispatch. The comparator also reports missing unwind coverage.

## Spellings tried that did not help

Merged the sorted events with retained bodies using shared arrays, listener bases, a world parameter and two iterator forms.

## Spelling that fixed it

Unsolved. The two array iterators and how the append consumes a reference likely affect scheduling.
