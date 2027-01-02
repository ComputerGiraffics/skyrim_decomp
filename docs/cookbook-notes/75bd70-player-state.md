# 0x75bd70 PlayerCharacter::DoRemovePerk

<!-- tags: wall/register-schedule -->

- Function: 0x75bd70 PlayerCharacter::DoRemovePerk
- Label: GUESS(low)
- Outcome: fixed
- Cause: loop-shape
- Best score: 503/503 (aligned_matching_bytes)
- Attempts: 132

## What differed

Saved values and shrink-wrap boundaries differed across the temporary-perk presence search and the reference-counted decrement loop.

## Spellings tried that did not help

- One shared `for` search template with direct `operator==` calls, `while` / `do-while` variants, out-parameter searches, ternary updates, and in-loop early return in the temporary-perk branch.
- Marking the comparison helper noinline matched unwind coverage but still pre-incremented the index and folded the fallback to the missing-index sentinel.

## Spelling that fixed it

Pass a same-unit comparison function through a local function-pointer copy inside the predicate array search, and walk the temporary-perk array with a stateful visitor functor holding the target perk, running index, and removal index:

```cpp
template <class T, class A, class K>
inline std::uint32_t FindIndexInArray(const BSTArray<T, A>& arr, bool (*fn)(const T&, K), K key) {
    bool (*pFunc)(const T&, K) = fn;
    std::uint32_t found = BSTArray<T, A>::kNotFound;
    const std::uint32_t count = arr._size;
    for (std::uint32_t i = 0; i < count && found == BSTArray<T, A>::kNotFound; ++i) {
        if (pFunc(static_cast<const T*>(arr._data)[i], key)) found = i;
    }
    return found;
}
```
