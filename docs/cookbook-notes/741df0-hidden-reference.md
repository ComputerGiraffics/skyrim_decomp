# 0x741df0 PlayerCharacter::Function741df0

<!-- tags: construct/float, wall/register-schedule, construct/allocation, sibling/fo4 -->

- Function: 0x741df0 PlayerCharacter::Function741df0
- Label: GUESS(low)
- Outcome: fixed
- Cause: float-codegen
- Best score: 512/512 aligned_matching_bytes
- Attempts: 3

## What differed

Previous drafts kept the copied sphere radius in a fourth saved floating-point register across the second 3D query, compared the radius against zero as a float instead of an integer bit pattern, and open-coded list-node allocation without a constructing `new` expression. With the bound copied properly, writing `distance < bound.radius` under `/fp:fast` also folded the radius load into the comparison instead of loading it before the square root.

## Spellings tried that did not help

- Copying the radius into a plain `float` local or copying raw radius bits without a nontrivial `NiPoint3` copy constructor on `NiBound`.
- Writing `distance < bound.radius` instead of `bound.radius > distance` under `o2-fpfast-root-includes`.
- Open-coding `MemoryManager::Allocate` instead of `BSSimpleList::AddTail` with `new BSSimpleList(a_reference)`.

## Spelling that fixed it

Use `NiTransform_73c5c0.h` (`NiPoint3` with a user-defined copy constructor and `NiBound` with an anonymous `union { float radius; std::int32_t radiusBits; }` and defaulted copy constructor), test `worldBound.radiusBits != 0`, snapshot `const NiBound bound = node->worldBound;` before the second `Get3D1(false)` call, compare `bound.radius > std::sqrt(...)` under `o2-fpfast-root-includes`, and append via `BSSimpleList::AddTail`.

```cpp
if (node->worldBound.radiusBits != 0 && node->parent != nullptr &&
    (node->parent->flags & kParentCullMask) == 0) {
    const NiBound  bound = node->worldBound;
    const NiPoint3 delta = Get3D1(false)->local.translate - bound.center;
    if (bound.radius > std::sqrt(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z) &&
        Function741a10(node)) {
        node->flags |= NiAVObject::kHidden;
        RunCollisionCommandE(node, false, true, false);
        g_list3244cc0.AddTail(a_reference);
    }
}
```
