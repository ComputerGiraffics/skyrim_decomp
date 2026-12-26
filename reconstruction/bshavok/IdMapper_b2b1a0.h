// Source exposure: binary-analysis (reconstructed solely from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EntryArray_b2b1a0, Source_b2b1a0, IntMap_b2b1a0, MapObject_b2b1a0, RefPtr_b2b1a0, IdMapper_b2b1a0, BuildMap_b2b1a0, GetWithDefault, FindKey, Remove, AddReference, RemoveReference, Assign, Rebuild, size, items20, count28, indices10, map20, ptr, source98, mapA0, unk00, unk18, a_key, a_default, a_iter, a_entries, a_items, a_count, a_ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EntryArray_b2b1a0
{
    std::uint8_t unk00[0x08];  // 0x00
    std::int32_t size;         // 0x08
};
static_assert(offsetof(EntryArray_b2b1a0, size) == 0x08, "size offset");

struct Source_b2b1a0
{
    std::uint8_t unk00[0x20];  // 0x00
    void*        items20;      // 0x20
    std::int32_t count28;      // 0x28
};
static_assert(offsetof(Source_b2b1a0, items20) == 0x20, "items20 offset");
static_assert(offsetof(Source_b2b1a0, count28) == 0x28, "count28 offset");

struct IntMap_b2b1a0
{
    // Looks up a_key and returns its mapped value or a_default if absent.
    std::int32_t GetWithDefault(std::intptr_t a_key, std::intptr_t a_default) const;

    // Looks up the iterator slot for a_key.
    std::intptr_t FindKey(std::intptr_t a_key) const;

    // Removes the entry at iterator slot a_iter.
    void Remove(std::intptr_t a_iter);
};

struct MapObject_b2b1a0
{
    // Increments the reference count of this map object.
    void AddReference();

    // Decrements the reference count of this map object.
    void RemoveReference();

    std::uint8_t  unk00[0x10];  // 0x00
    std::int32_t* indices10;    // 0x10
    std::uint8_t  unk18[0x08];  // 0x18
    IntMap_b2b1a0 map20;        // 0x20
};
static_assert(offsetof(MapObject_b2b1a0, indices10) == 0x10, "indices10 offset");
static_assert(offsetof(MapObject_b2b1a0, map20) == 0x20, "map20 offset");

// Builds an index map object from a_entries and source items.
MapObject_b2b1a0* BuildMap_b2b1a0(EntryArray_b2b1a0* a_entries, void* a_items, std::int32_t a_count);

struct RefPtr_b2b1a0
{
    // Replaces the owned pointer, retaining a_ptr before releasing the previous target.
    void Assign(MapObject_b2b1a0* a_ptr)
    {
        if (a_ptr != nullptr) {
            a_ptr->AddReference();
        }
        if (ptr != nullptr) {
            ptr->RemoveReference();
        }
        ptr = a_ptr;
    }

    MapObject_b2b1a0* ptr;  // 0x00
};

class IdMapper_b2b1a0
{
public:
    // Rebuilds the cached ID map from a_entries and removes newly appended trailing entries.
    void Rebuild(EntryArray_b2b1a0* a_entries);

    std::uint8_t   unk00[0x98];  // 0x00
    Source_b2b1a0* source98;     // 0x98
    RefPtr_b2b1a0  mapA0;        // 0xA0
};
static_assert(offsetof(IdMapper_b2b1a0, source98) == 0x98, "source98 offset");
static_assert(offsetof(IdMapper_b2b1a0, mapA0) == 0xA0, "mapA0 offset");
