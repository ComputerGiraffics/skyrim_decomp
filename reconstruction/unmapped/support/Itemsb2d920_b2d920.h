// Source exposure: mixed (sibling decompilation; names and declarations from momusdigital/f4_decomp@ac7151ed; bshavok/hkReferencedObject.h, labelled there; unmapped/support/FreeFunction_aa66b0.h, labelled there; unmapped/support/Objaa6680.h, labelled there; unmapped/leaves/Leafaa6510.h, labelled there; bshavok/LocalPointerArray_1b2b10.h, labelled there; bshavok/hkClass_c01400.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Ownerb2d920::~Ownerb2d920: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp
// Ownerb2d920, Itemsb2d920, Mapb2d920, size, capacity, table, items, map, unk08, kItemSize, kCapacityMask, kNoOwnBlock, data: GUESS(low)
// hkBaseObject: from bshavok/hkReferencedObject.h, labelled there
// Objaa6680, Functionaa66b0: from unmapped/support/Objaa6680.h and unmapped/support/FreeFunction_aa66b0.h, labelled there
// Invoke: GUESS(low); as unmapped/leaves/Leafaa6510.h names them
// ArrayHeap, GetArrayHeap, BlockFree, g_containerHeap_20bce08: from bshavok/LocalPointerArray_1b2b10.h, bshavok/hkClass_c01400.h, labelled there
// Leafaa6510: from unmapped/leaves/Leafaa6510.h, labelled there
#pragma once

#include "../../bshavok/LocalPointerArray_1b2b10.h"
#include "../../bshavok/hkClass_c01400.h"
#include "../../bshavok/hkReferencedObject.h"
#include "../leaves/Leafaa6510.h"
#include "FreeFunction_aa66b0.h"
#include "Objaa6680.h"

#include <cstdint>

// An array that gives its block back to the array heap unless the top bit of the capacity is set.
struct Itemsb2d920
{
    static constexpr int kItemSize = 4;
    static constexpr int kCapacityMask = 0x3FFFFFFF;            // the two top bits are flags
    static constexpr std::int32_t kNoOwnBlock = INT32_MIN;  // only the top bit: no block to give back

    // Empties the array and frees its block when the array owns it.
    ~Itemsb2d920()
    {
        size = 0;
        if (capacity >= 0) {
            GetArrayHeap().BlockFree(data, (capacity & kCapacityMask) * kItemSize);
        }
        data = nullptr;
        capacity = kNoOwnBlock;
    }

    void*        data;      // 00
    std::int32_t size;      // 08
    std::int32_t capacity;  // 0C
};

// A hash table together with the steps that end it.
class Mapb2d920 : public Leafaa6510
{
public:
    // Hands the table and the array heap to the callee that empties it, then calls the last step of the base.
    ~Mapb2d920()
    {
        // the same heap as above, here under the type that this callee takes
        Functionaa66b0(table, g_containerHeap_20bce08);
        Invoke();
    }

    Objaa6680 table;  // 00
};

// An object that owns an array of items and a hash table.
// novtable: the compared destructor stores no table of its own; guess: the class is only a base of others.
class __declspec(novtable) Ownerb2d920 : public hkBaseObject
{
public:
    virtual ~Ownerb2d920();

    std::uint64_t unk08;  // 08
    Itemsb2d920   items;  // 10
    Mapb2d920     map;    // 20
};
static_assert(sizeof(Ownerb2d920) == 0x30, "Ownerb2d920 size");
