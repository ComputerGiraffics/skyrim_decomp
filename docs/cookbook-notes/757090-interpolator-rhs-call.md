# 0x757090 PlayerCharacter::UpdateDynamicDOF

<!-- tags: construct/float, wall/inlining, wall/register-schedule -->

- Function: 0x757090 PlayerCharacter::UpdateDynamicDOF
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: register-allocation
- Best score: 805/805 aligned matching bytes
- Attempts: 2

## What differed
Under `/O2 /fp:fast`, computing the clamped cosine ease weight into a named local variable before the final
linear blend kept the multiplication product in the eased-weight register instead of the range register
(`endValue - startValue`). Separately, a trivial aggregate point type copied the 3-float position and angle
vectors through wide integer moves instead of scalar float moves, and ordering duration before start time on
transition setup swapped the temporary registers used for the two trailing stores.

## Spellings tried that did not help
- Computing the clamped ease factor into a local variable and writing `(endValue - startValue) * curve + startValue`,
  or passing both through standalone lerp helpers.
- Using a trivial 3-float struct without user-defined copy constructor and assignment operator.
- Writing `startTime + duration` instead of `duration + startTime`, or assigning `duration` before `startTime`
  when starting a transition.

## Spelling that fixed it
Model the contiguous transition globals as one struct whose inline `GetWeight()` carries the early
completion guard and ternary clamps, then call `GetWeight()` directly on the right-hand side of the blend
without storing it in a named local, alongside a `NiPoint3` with user-defined copy constructor and assignment:

```cpp
float Evaluate()
{
    return (endValue - startValue) * GetWeight() + startValue;
}
```
