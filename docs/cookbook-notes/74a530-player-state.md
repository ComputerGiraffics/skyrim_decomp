# 0x74a530 PlayerCharacter::Function74a530

<!-- tags: construct/float, wall/callee, wall/inlining -->

- Function: 0x74a530 PlayerCharacter::Function74a530
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 409/409 (aligned_matching_bytes)
- Attempts: 2

## What differed

The two matrices traded stack locations and the final vector copy differed when `NiMatrix3::operator*` was only forward-declared without a visible body.

## Spellings tried that did not help

- Tried distinct yaw and pitch matrices, conditional camera predicate, and coordinate copy for the forward column with an opaque `NiMatrix3::operator*` declaration.

## Spelling that fixed it

Give `NiMatrix3::operator*` its inline definition in the header (marked `__declspec(noinline)` with the `0x1d6580` own-body evidence comment in this single-caller split unit) under the `/fp:fast` recipe so the compiler can prove neither operand escapes and compile `rotation = rotation * pitch; rotation.GetCol(1, a_direction); a_direction.Unitize();` cleanly.
