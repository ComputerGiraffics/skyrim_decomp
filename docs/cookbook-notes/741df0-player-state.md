# 0x741df0 PlayerCharacter::Function741df0

<!-- tags: construct/float, wall/register-schedule -->

- Function: 0x741df0 PlayerCharacter::Function741df0
- Label: GUESS(low)
- Outcome: fixed
- Cause: float-codegen
- Best score: 512/512 aligned_matching_bytes
- Attempts: 3

## What differed

The copied radius stayed in a floating-point register across the second 3D query when modelled as a plain `float` member on a trivially copyable `NiBound`, and `distance < bound.radius` folded the comparison against the spilled radius slot under fast floating point.

## Spellings tried that did not help

- Copying `worldBound` with a trivially copyable `NiPoint3`, or caching `float` radius separately.
- Comparing `distance < bound.radius` instead of `bound.radius > distance` under `o2-fpfast-root-includes`.

## Spelling that fixed it

Model `NiPoint3` with a user-defined copy constructor and `NiBound` with an anonymous `union { float radius; std::int32_t radiusBits; }` (as in `NiTransform_73c5c0.h`), snapshot `const NiBound bound = node->worldBound;` before the second `Get3D1(false)` call, and compare `bound.radius > std::sqrt(...)` under `o2-fpfast-root-includes` (see `741df0-hidden-reference.md`).
