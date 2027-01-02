# 0x75bd70 PlayerCharacter::DoRemovePerk

<!-- tags: wall/register-schedule -->

- Function: 0x75bd70 PlayerCharacter::DoRemovePerk
- Label: GUESS(low)
- Outcome: fixed
- Cause: loop-shape
- Best score: 503/503 (aligned_matching_bytes)
- Attempts: 146

## What differed

Saved values and shrink-wrap boundaries differed across the temporary-perk presence search and the reference-counted decrement loop.

## Spellings tried that did not help

- One shared `for` search template with direct `operator==` calls, `while` and `do-while` variants, out-parameter searches, ternary updates, and in-loop early return in the temporary-perk branch.
- Marking the comparison helper noinline matched unwind coverage but still pre-incremented the index and folded the fallback to the missing-index sentinel.

## Spelling that fixed it

Wrap the inline comparison helper in a small predicate functor passed to a plain `for` array search, and walk the temporary-perk array with a stateful visitor functor holding the target perk, running index, and removal index:

```cpp
template <class T, class K>
struct PerkPredicate {
    bool operator()(const T& a_item, K a_key) const { return func(a_item, a_key); }
    bool (*func)(const T&, K);
};
template <class T, class A, class K, class F>
inline std::uint32_t FindIndexInArray(const BSTArray<T, A>& arr, F pred, K key) {
    std::uint32_t found = BSTArray<T, A>::kNotFound;
    for (std::uint32_t i = 0; i < arr._size && found == BSTArray<T, A>::kNotFound; ++i)
        if (pred(static_cast<const T*>(arr._data)[i], key)) found = i;
    return found;
}
```
