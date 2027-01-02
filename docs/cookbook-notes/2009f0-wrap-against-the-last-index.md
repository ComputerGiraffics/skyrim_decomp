# 0x2009f0 BGSDecalManager::UpdateDecalNodeA

<!-- tags: construct/loop, wall/register-schedule, sibling/fo4 -->

- Function: 0x2009f0 BGSDecalManager::UpdateDecalNodeA
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: fixed
- Cause: register-allocation
- Best score: all bytes
- Attempts: one earlier give-up record with several forms; the later session started from the sibling's structure

## What differed

The test that sends the saved position back to the start of the list.

## Spellings tried that did not help

- `index >= count`: it means the same but gives other code, because the function works out `count - 1`.
- `std::min` or conditional expressions for the two limits.

## Spelling that fixed it

Follow the Fallout 4 sibling (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_2_o2.cpp:550) and compare with the
last index, in a small helper:

```cpp
index = WrapIndex(index, count - 1);
```
