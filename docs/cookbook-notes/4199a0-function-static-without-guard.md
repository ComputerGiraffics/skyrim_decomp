# 0x4199a0 Sky::Function4199A0

<!-- tags: wall/inlining, abi/exception, construct/constructor -->

- Function: 0x4199a0 Sky::Function4199A0
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 264/264
- Attempts: about 30 forms in the earlier give-up records, then a few in the later session

## What differed

The exception data: the function has states without an action. They come from Sky::PerformWeatherStateOp (0x410900), which is
expanded in it.

## Spellings tried that did not help

- PerformWeatherStateOp as an inline member in a header, with its function static: the compiler adds a guard for the first use.
- A global instead of the function static: the code agrees, but the number of exception states does not.
- `Clear` alone for the textures, without setting each pointer to null first.

## Spelling that fixed it

Define PerformWeatherStateOp as an ordinary function, not inline, in the same file, with its own function static, and call it. The
compiler still expands it in place, and the static has no guard.

```cpp
PerformWeatherStateOp(WSO_CLEAR);
```

Seen with compiler 19.16 and these two functions only: a function static whose constructor only stores constants gets no guard in
an ordinary function, but does get one in an inline function. So a missing guard is a hint that the expanded function was an
ordinary one in the same source file.
