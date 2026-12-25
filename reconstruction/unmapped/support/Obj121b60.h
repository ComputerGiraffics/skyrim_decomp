// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// Code origin: adapted from this project's reconstruction of 0x10e400 (reconstruction/unmapped/support/Obj10e400.cpp)
// SPDX-License-Identifier: CC0-1.0
// Obj121b60, Obj121b60::EmplaceReallocate, PointerList121b60, first, last, end, g_list369adc8, a_where, a_value, a_size: GUESS(low) STANDIN
// Function121d30, Function10ec50: GUESS(low) STANDIN
// Adapted bodies: Obj121b60::EmplaceReallocate, adapted from 0x10e400 as above
// bytes, myEnd, myFirst, myLast, newCapacity, newSize, newVec, oldCapacity, oldSize, whereOff: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include <memory>

// Takes a block of memory for the list.
void* Function10ec50(std::size_t a_size);

// Reports that the list cannot grow further.
[[noreturn]] void Function121d30();

// The three pointers of the global list: its start, the end of the used part and the end of the reserved part.
struct PointerList121b60
{
    void** first;  // 00
    void** last;   // 08
    void** end;    // 10
};
extern PointerList121b60 g_list369adc8;  // data: 0x369adc8

// The owner of the reallocation; it has no members of its own.
class Obj121b60
{
public:
    // guess: the vector is full; moves it to storage half again as large, putting a_value at a_where, and returns
    // where it went
    // Moves the full list to storage half again as large, with a_value at a_where, and returns where it went.
    void** EmplaceReallocate(void** a_where, void* const& a_value);
};
