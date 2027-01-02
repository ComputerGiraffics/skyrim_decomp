# 0x75bd70 PlayerCharacter::DoRemovePerk

<!-- tags: method/diagnostic -->

- Function: 0x75bd70 PlayerCharacter::DoRemovePerk
- Label: GUESS(low)
- Outcome: fixed
- Cause: loop-shape
- Best score: 503/503 (aligned_matching_bytes)
- Attempts: 132

## What differed

The permanent-perk search added an extra running pointer offset when written as a plain `for` loop, and the temporary-perk search kept different saved values across the out-of-line comparison call.

## Spellings tried that did not help

- Switched the counted and uncounted paths, replaced iterator removal with indexed tail replacement and used the shared array search.
- Compared signed and unsigned missing indices, conditional ternary updates, explicit early breaks, and direct member or free `operator==` declarations.

## Spelling that fixed it

Use a predicate-pointer array search (`bool (*pFunc)(const T&, K) = a_func;`) calling a same-unit comparison helper for the temporary-perk presence check, a guarded `do` loop (`if (count != 0)`) for the permanent-perk searches, and a pointer-range `ForEach` helper over `BeginPtr`/`EndPtr` with a stateful decrement visitor for the temporary-perk branch:

```cpp
struct DecrementPerkVisitor {
    BGSPerk* perk;
    std::uint32_t index, removeIndex;
    BSContainer::ForEachResult operator()(ReferenceCountedPerk& e) {
        if (e.pPerk == perk) {
            if (--e.uiRefCount == 0) removeIndex = index;
            return BSContainer::ForEachResult::kStop;
        }
        ++index;
        return BSContainer::ForEachResult::kContinue;
    }
};
```
