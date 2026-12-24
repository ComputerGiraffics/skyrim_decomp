// Source exposure: mixed (sibling source: names and declarations from momusdigital/f4_decomp@ac7151ed; LocalPointerArray_1b2b10.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Owner115a430::Owner115a430: GUESS(low); name chosen here, body adapted from the file named in the .cpp; main declares this address as Callee115a430 (unmapped/support/Obj115a8a0.h)
// Owner115a430, Owner115a430::unk08, Owner115a430::unk10, Owner115a430::unk18, Owner115a430::unk28, RefBase115a430, Entry115a430, Entries115a430, a_size, a_block, a_spinCount, Section115a430, Allocator115a430, Router115a430, kRefAndSize, kDontFree, kSpinCount: GUESS(low)
// TlsGetValue, g_stackMemorySlot: from bshavok/LocalPointerArray_1b2b10.h, labelled there
// Unk_00, BlockAlloc, BlockFree, unk00, heap, data, size, capacityAndFlags, GetRouter115a430: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/LocalPointerArray_1b2b10.h"

// The initial value of the size and reference count word.
constexpr std::uint32_t kRefAndSize = 0x1FFFF;
// The capacity flag of an array that owns no storage.
constexpr std::int32_t kDontFree = static_cast<std::int32_t>(0x80000000);
// The spin count given to the critical section.
constexpr int kSpinCount = 2000;

// The allocator of the calling thread's memory router.
class Allocator115a430
{
public:
    virtual void Unk_00();                                // 00
    virtual void* BlockAlloc(int a_size);                 // 01
    virtual void BlockFree(void* a_block, int a_size);    // 02
};

// The memory router of one thread.
struct Router115a430
{
    std::uint8_t      unk00[0x58];  // 00
    Allocator115a430* heap;         // 58
};
static_assert(offsetof(Router115a430, heap) == 0x58, "heap at 0x58");

// Returns the memory router of the calling thread.
inline Router115a430& GetRouter115a430()
{
    return *static_cast<Router115a430*>(TlsGetValue(g_stackMemorySlot));
}

// A critical section held on the router's heap.
class Section115a430
{
public:
    // Not reconstructed here; guess: initializes the section with the spin count.
    Section115a430(int a_spinCount);  // callee at 0xaa9b80

    // Takes the block for the section from the router's heap.
    // throw(): when no block is returned, the section is not constructed and the pointer stays null.
    static void* operator new(std::size_t a_size) throw()
    {
        return GetRouter115a430().heap->BlockAlloc(static_cast<int>(a_size));
    }

    std::uint8_t unk00[0x28];  // 00
};

// The reference counted base of the class.
class RefBase115a430
{
public:
    // Sets the size and reference count word.
    RefBase115a430() : unk08(kRefAndSize) {}
    // Destroys nothing of its own.
    virtual ~RefBase115a430() {}

    std::uint32_t unk08;  // 08
};

// One entry of the array; its members are not declared.
struct Entry115a430;

// The array of the class: empty at first.
struct Entries115a430
{
    // Starts with no storage.
    Entries115a430() : data(nullptr), size(0), capacityAndFlags(kDontFree) {}

    // Not reconstructed here; guess: releases the entries and owned storage.
    ~Entries115a430();

    Entry115a430* data;              // 00
    std::int32_t  size;              // 08
    std::int32_t  capacityAndFlags;  // 0C
};

// guess: a reference-counted object with an array of entries and a critical section.
class Owner115a430 : public RefBase115a430
{
public:
    Owner115a430();  // compared: 0x115a430

    // Not reconstructed here.
    virtual ~Owner115a430();

    std::int32_t    unk10;  // 10
    Entries115a430  unk18;  // 18
    Section115a430* unk28;  // 28
};
static_assert(offsetof(Owner115a430, unk28) == 0x28, "section at 0x28");
