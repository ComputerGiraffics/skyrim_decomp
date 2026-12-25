// Source exposure: mixed (the pinned image listing; the image's run-time type information; unmapped/support/Global369add0.h, unmapped/support/Global369add8.h, unmapped/support/Obj121420.h labelled there).
// Code origin: original; adapted from this project's reconstruction of 0x10e400 (reconstruction/unmapped/support/Obj10e400.cpp)
// SPDX-License-Identifier: CC0-1.0
// Obj121b60, Obj121b60::EmplaceReallocate, Obj121b60::First, Obj121b60::Last, Obj121b60::End, a_where, a_value, a_size: GUESS(low) STANDIN
// Function121d30, Function10ec50: GUESS(low) STANDIN
// g_first369adc8: from Obj121420.h; Global369add0, Global369add8: from their headers, labelled there
// Adapted bodies: Obj121b60::EmplaceReallocate, adapted from 0x10e400 as above
// bytes, myEnd, myFirst, myLast, newCapacity, newSize, newVec, oldCapacity, oldSize, whereOff: GUESS(low) STANDIN; placeholder names
// Global369add0, unk: from unmapped/support/Global369add0.h; Global369add8, unk: from unmapped/support/Global369add8.h, labelled there
#pragma once
#include <cstddef>
#include <memory>

#include "Obj121420.h"
#include "Global369add0.h"
#include "Global369add8.h"

// Takes a block of memory for the list.
void* Function10ec50(std::size_t a_size);

// Reports that the list cannot grow further.
[[noreturn]] void Function121d30();

// The list of pointers kept in globals, seen as an object without members.
class Obj121b60
{
public:
    // guess: the vector is full; moves it to storage half again as large, putting a_value at a_where, and returns
    // where it went
    // Moves the full list to storage half again as large, with a_value at a_where, and returns where it went.
    void** EmplaceReallocate(void** a_where, void* const& a_value);

    // Gives the start of the global list.
    inline static void**& First() { return reinterpret_cast<void**&>(g_first369adc8); }
    // Gives the end of the used part of the global list.
    inline static void**& Last() { return reinterpret_cast<void**&>(Global369add0::unk); }
    // Gives the end of the reserved part of the global list.
    inline static void**& End() { return reinterpret_cast<void**&>(Global369add8::unk); }
};
