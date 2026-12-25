// Source exposure: mixed (sibling decompilation; names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// HashSetBase_d05f10::add: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp
// HashSetBase_d05f10, E, SetValue, pTable, EntryCount, SizeMask, NextInChain, Value, pmemAddr, newSize, key, hashValue, pe, blankIndex, pblank, naturalIndex, pprev, index, o: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// TableType_d05f10, Entry_d05f10: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the word is the sibling's, not known as a class of the engine
// Functiond085d0, a_object: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// What the code uses of Entry: NextInChain and Value.
struct Entry_d05f10
{
    // Copies the link and the value of an entry.
    Entry_d05f10(const Entry_d05f10& o) : NextInChain(o.NextInChain), Value(o.Value)
    {}
    // Stores the value of the entry.
    void SetValue(const std::uint64_t& key)
    {
        Value = key;
    }

    std::intptr_t NextInChain;  // 00
    std::uint64_t Value;        // 08
};
static_assert(sizeof(Entry_d05f10) == 0x10, "Entry_d05f10 size");

// What the code uses of TableType: EntryCount and SizeMask.
struct TableType_d05f10
{
    std::size_t EntryCount;  // 00
    std::size_t SizeMask;    // 08
};
static_assert(sizeof(TableType_d05f10) == 0x10, "TableType_d05f10 size");

// What the code uses of HashSetBase: pTable.
struct HashSetBase_d05f10
{
    // Returns the entry at an index; the entries follow the table header.
    Entry_d05f10& E(std::size_t index)
    {
        return ((Entry_d05f10*)(pTable + 1))[index];
    }
    // Adds a value to its chain, growing the table first when it has none or is too full.
    void add(void* pmemAddr, const std::uint64_t& key);

    TableType_d05f10* pTable;  // 00
};

// Not reconstructed here; guess: sets the capacity of the table.
void Functiond085d0(void* a_object, void* pmemAddr, std::size_t newSize);  // callee at 0xd085d0
