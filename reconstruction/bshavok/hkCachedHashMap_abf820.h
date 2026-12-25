// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// hkCachedHashMap: CRASHLOGGER_PDB(59818@2026.10.24); there a template
// remove: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Entry, hash, key, value, kNoHash, elements, numElements, hashMod, a_index: GUESS(low)
#pragma once

#include <cstdint>

// A hash map with open addressing that keeps the hash of each key. Its capacity is a power of two.
class hkCachedHashMap
{
public:
    void remove(std::uint64_t a_index);  // compared: 0xabf820

private:
    struct Entry
    {
        std::uint64_t hash;   // 00
        std::uint64_t key;    // 08
        std::uint64_t value;  // 10
    };

    // The hash of an entry that holds nothing.
    static constexpr std::uint64_t kNoHash = ~std::uint64_t(0);

    Entry*       elements;     // 00
    std::int32_t numElements;  // 08
    std::int32_t hashMod;      // 0C; the capacity less one
};
static_assert(sizeof(hkCachedHashMap) == 0x10, "hkCachedHashMap size");
