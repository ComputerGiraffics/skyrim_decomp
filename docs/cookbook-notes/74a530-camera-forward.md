# 0x74a530 PlayerCharacter::Function74a530

<!-- tags: wall/callee, wall/inlining, wall/register-schedule, sibling/fnv -->

- Function: 0x74a530 PlayerCharacter::Function74a530
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 409/409 (aligned_matching_bytes)
- Attempts: 2

## What differed

Previous drafts declared `NiMatrix3::operator*` without a body, so the compiler had to treat both operands as escaped across the out-of-line call. Writing `rotation = rotation * pitch` left an extra copy into `rotation` and blocked tail-calling `Unitize`, while introducing a third local matrix put the heading and pitch matrices in each other's stack slots.

## Spellings tried that did not help

- Declaring a third matrix for the product or consuming `(heading * pitch)` through an inline column accessor without a visible `operator*` body: kept the two rotation matrices in swapped stack slots and prevented the tail call without an artificial block.
- Assigning `rotation = rotation * pitch` with an opaque declaration of `NiMatrix3::operator*`: placed both rotation matrices in the right slots, but retained a dead store into `rotation` and a frame pointer.

## Spelling that fixed it

Define `inline NiMatrix3 NiMatrix3::operator*(const NiMatrix3& a_rhs) const` in the header (as in `PlayerCharacter_760b50.h`), marked `__declspec(noinline)` with the `0x1d6580` own-body evidence comment because this split unit has only one call site. With the callee body visible, the compiler sees neither operand escapes and compiles the plain sibling sequence cleanly:

```cpp
NiMatrix3 rotation;
rotation.MakeZRotation(GetHeading(false));
NiMatrix3 pitch;
pitch.MakeXRotation(GetRotationX());
rotation = rotation * pitch;
rotation.GetCol(1, a_direction);
a_direction.Unitize();
```
