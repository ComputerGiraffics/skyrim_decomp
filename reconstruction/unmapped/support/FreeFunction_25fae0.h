// Source exposure: mixed (names and declarations from the sibling decompilation; the heap declarations of reconstruction/bscore/BSSimpleList_1c7780.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function25fae0.
// Function25fae0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling decompilation
// EntryRegistry_25fae0, NamedEntry_25fae0, EntryNode_25fae0, orderedEntries, value, next, registry, entry, root, inserted, node, previous, existing, order, oldHead, replacement, size, data, block, name, priority: GUESS(low); the words are those of the sibling file named in the .cpp or chosen here, not known as names of the engine
// unk00, unk01, unk02, unk04: GUESS(low); names chosen here, they say the place
// MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250: from bscore/BSSimpleList_1c7780.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSSimpleList_1c7780.h"

// What the code uses of NamedEntry: priority and name; the unknown members only keep the places.
struct NamedEntry_25fae0
{
    std::int8_t   priority;  // 00
    std::uint8_t  unk01;     // 01
    std::uint16_t unk02;     // 02
    std::uint32_t unk04;     // 04
    const char*   name;      // 08
};

// What the code uses of EntryNode: value and next.
struct EntryNode_25fae0
{
    // Takes a node from the game heap, setting the heap up on first use.
    // hot path: a thin layer over the two heap calls; tested without __forceinline and with the set-up in a helper of its own:
    // the compiler then calls the operator from all three places, while the listing has the heap calls at each of them
    static __forceinline void* operator new(std::size_t size) throw()
    {
        if (MemMgrGuard_369ac98 != 2) {
            MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
        }
        return MemMgrAlloc_cde250(MemMgrInst_369a810, size, 0, false);
    }
    // Gives a node back to the game heap.
    static void operator delete(void* block);

    // Starts a node that holds the given entry and has no successor.
    explicit EntryNode_25fae0(NamedEntry_25fae0* data) : value(data), next(0)
    {}

    NamedEntry_25fae0* value;  // 00
    EntryNode_25fae0*  next;   // 08
};

// What the code uses of EntryRegistry: orderedEntries; the unknown members only keep the places.
struct EntryRegistry_25fae0
{
    std::uint64_t    unk00[5];        // 00
    EntryNode_25fae0 orderedEntries;  // 28
};

// Inserts the entry into the ordered list by falling priority and then by name; returns false for an entry without them.
bool Function25fae0(EntryRegistry_25fae0* registry, NamedEntry_25fae0* entry);
