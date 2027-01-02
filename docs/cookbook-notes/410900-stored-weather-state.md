# 0x410900 Sky::PerformWeatherStateOp

<!-- tags: wall/register-schedule, construct/switch, sibling/fo4 -->

- Function: 0x410900 Sky::PerformWeatherStateOp
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: fixed
- Cause: register-allocation
- Best score: 961/961
- Attempts: about 30 forms in the earlier give-up records; the later session started from the sibling's structure

## What differed

In the end only registers, in the case that loads the state.

## Spellings tried that did not help

- The stored bytes in a plain pointer local, before the test or inside it: same structure, other registers.
- No local at all: the function comes out 4 bytes short.
- Two function statics, one for the pointer and one for the size, instead of one class.
- A load buffer that takes the bytes by value: the pointer is read too late.

## Spelling that fixed it

The stored state is one function static of a class type. The load case copies the object that holds the pointer into a local of
that same class type before it makes the load buffer. In the save case a helper takes the source object by value and the size by
const reference.

```cpp
const BGSSaveLoadBuffer storedBytes = storedState.GetBytes();
const Mode              oldMode = mode;
WeatherStateLoadBuffer  loadBuffer;
loadBuffer.CopyBuffer(storedBytes.buffer, storedState.GetSize());
```
