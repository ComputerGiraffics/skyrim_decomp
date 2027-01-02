# 0x13c3520 FixedVector::resize

<!-- tags: construct/vector, wall/inlining -->

- Function: 0x13c3520 bnet::impl::FixedVector::resize
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 680/680
- Attempts: 1 form in the earlier give-up record; the later session started from the merged 0x137eb50

## What differed

The earlier draft took the function for a resize of `std::vector`. It belongs to the list that keeps a few items in place and
moves them to a vector when they no longer fit.

## Spellings tried that did not help

- An instance of `std::vector::resize`.
- One shared store of the count at the end: the stack slots change.

## Spelling that fixed it

Add `resize` to the merged template in unmapped/support/FixedVector_1404890.h, after the body of 0x137eb50, and instantiate it.
Each branch stores the count itself.

```cpp
template void bnet::impl::FixedVector<ExternalIdAccount, 4, 1, 1, GrowthAllocator<ExternalIdAccount>>::resize(std::size_t);
```
