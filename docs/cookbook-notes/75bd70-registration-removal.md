# 0x75bd70 PlayerCharacter::DoRemovePerk

<!-- tags: method/diagnostic -->

- Function: 0x75bd70 PlayerCharacter::DoRemovePerk
- Label: GUESS(low)
- Outcome: fixed
- Cause: loop-shape
- Best score: 503/503 (aligned_matching_bytes)
- Attempts: 146

## What differed

The permanent-perk search added an extra running pointer offset when written as a plain `for` loop, and the temporary-perk search kept different saved values across the out-of-line comparison call.

## Spellings tried that did not help

- Switched the counted and uncounted paths, replaced iterator removal with indexed tail replacement and used the shared array search.
- Compared signed and unsigned missing indices, conditional ternary updates, explicit early breaks, and direct member or free `operator==` declarations.

## Spelling that fixed it

Use a predicate functor wrapping the inline comparison helper for the temporary-perk presence check, a post-increment `while` search over `operator[]` for the permanent-perk searches, and a pointer-range `ForEach` helper over `BeginPtr`/`EndPtr` with a stateful decrement visitor for the temporary-perk branch:

```cpp
template <class T, class A, class U>
inline std::uint32_t FindInArray(const BSTArray<T, A>& a_array, const U& a_value) {
    std::uint32_t found = BSTArray<T, A>::kNotFound;
    const std::uint32_t count = a_array._size;
    std::uint32_t i = 0;
    while (i < count && found == BSTArray<T, A>::kNotFound) {
        if (a_array[i++] == a_value) found = i - 1;
    }
    return found;
}
```
