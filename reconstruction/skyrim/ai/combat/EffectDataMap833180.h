// Source exposure: mixed (the pinned image listing; names from a sibling symbol file through the included memory manager header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EffectDataMap833180, EffectEntry833180, Visit850f70: GUESS(low) STANDIN
// key, value, next, size, freeCount, lastFree, sentinel, entries, unk*, a_key, a_value, FreeEntries, a_entries, entry, remaining, g_effectDataMap3254a70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/MemoryManager.h"

// noexcept: the call stands in the destructor of the map, which may not throw. The exception data gives the later calls there, those
// that release the storage, the state of that destructor, and gives this call none. The function cannot throw: its body is empty, as
// the merged Leaf850f70.cpp shows.
void Visit850f70(void** a_key, void** a_value) noexcept;  // callee at 0x850f70

// One place of the table; a place in use has a next entry.
struct EffectEntry833180
{
    void*              key;    // 00
    void*              value;  // 08
    EffectEntry833180* next;   // 10
};
static_assert(sizeof(EffectEntry833180) == 0x18, "EffectEntry833180 size");

// guess: finds the way the combat code treats a kind of magic effect; its constructor fills the table.
struct EffectDataMap833180
{
    EffectDataMap833180();  // callee at 0x833180

    // Shows every entry to a function that does nothing, then gives the storage back.
    ~EffectDataMap833180()
    {
        EffectEntry833180* entry = entries;
        if (entry) {
            std::uint32_t remaining = size;
            while (remaining--) {
                if (entry->next) {
                    Visit850f70(&entry->key, &entry->value);
                    entry->next = nullptr;
                }
                ++entry;
            }
            FreeEntries(entries);
            entries = nullptr;
            size = 0;
        } else {
            size = 0;
        }
        freeCount = size;
        lastFree = size;
    }

    // Gives the storage of the entries back to the heap of the game.
    static void FreeEntries(EffectEntry833180* a_entries) { MemoryManager::Instance().Deallocate(a_entries, false); }

    std::uint64_t      unk00;      // 00
    std::uint64_t      unk08;      // 08
    std::uint32_t      unk10;      // 10
    std::uint32_t      size;       // 14
    std::uint32_t      freeCount;  // 18
    std::uint32_t      lastFree;   // 1C
    const void*        sentinel;   // 20
    std::uint64_t      unk28;      // 28
    EffectEntry833180* entries;    // 30
};
static_assert(offsetof(EffectDataMap833180, size) == 0x14, "EffectDataMap833180::size offset");
static_assert(sizeof(EffectDataMap833180) == 0x38, "EffectDataMap833180 size");

extern EffectDataMap833180* g_effectDataMap3254a70;  // data at 0x3254a70
