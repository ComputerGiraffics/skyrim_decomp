# 0x18d3c0 ArrayPartitionRecursive

<!-- tags: wall/register-schedule, construct/loop, sibling/fo4 -->

- Function: 0x18d3c0 ArrayPartitionRecursive
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: fixed
- Cause: loop-shape
- Best score: 301/301
- Attempts: one earlier give-up record; the later session started from the sibling's structure

## What differed

The low and the high position used each other's registers, and the result of the comparison was formed differently.

## Spellings tried that did not help

- The exchange inside `if (left < right)`, as the sibling has it.
- One temporary for the exchange, with its second word read into locals.
- The recipe with `/Os`, which the earlier draft used.

## Spelling that fixed it

Leave the outer loop when the two ends have met, before the exchange.

```cpp
if (left >= right)
{
    break;
}
SwapLinks(a_array, left, right);
```
