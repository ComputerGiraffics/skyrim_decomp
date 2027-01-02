// Source exposure: mixed (pinned image listing and project declarations).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Objea5710, PadAllocator, value_type, count, text, bytes, ptr, value: GUESS(low) STANDIN; small wide string with allocator hooks
// gCustomFreeFn, free: from FreeFunction_ea5b60.h.
// g_malloc3280d98, malloc: from FreeFunction_ea9b00.h.
#pragma once
#include "FreeFunction_ea5b60.h"
#include "FreeFunction_ea9b00.h"
#include <string>
#include <cstdlib>

template<class T>
struct PadAllocator
{
    using value_type = T;

    // Allocate elements using the installed hook or the runtime heap.
    T* allocate(std::size_t count)
    {
        auto bytes = count * sizeof(T);
        return static_cast<T*>(g_malloc3280d98 ? g_malloc3280d98(bytes) : std::malloc(bytes));
    }

    // Pair each nonempty allocation with the corresponding release hook.
    void deallocate(T* ptr, std::size_t)
    {
        if (ptr) {
            if (gCustomFreeFn) {
                gCustomFreeFn(ptr);
            } else {
                free(ptr);
            }
        }
    }
};

struct Objea5710
{
    std::basic_string<wchar_t, std::char_traits<wchar_t>, PadAllocator<wchar_t>> value;
    explicit Objea5710(const wchar_t* text);
};
