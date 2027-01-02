// Source exposure: mixed (the public Fallout 4 sibling decompilation; community headers; the pinned image listing).
// Code origin: original; the lookup in the cache follows REntryCache::Find in bssystem/EntryDBBase_20bd20.h (this project)
// SPDX-License-Identifier: CC0-1.0
// Cache_fd3e10, EnterAsReader_fd3e10, LeaveAsReader_fd3e10, HasFile_ec8eb0, GetState_fd3e10, kMissing_fd3e10: GUESS(low) STANDIN
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c90000_6_o2.cpp:311 (BSTextureDB::GetDBID, the same function there; read after this one was drafted)
// BSTextureDB, BSTextureDB::GetDBID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_cache, a_name, a_cursor, a_path, a_id, path, name, current, expected, state, slot, entry, locations, found: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/REntryCache_fd3e10.h"
#include "FreeFunction_fd4010.h"

using Cache_fd3e10 = BSResource::REntryCache<Traitsfd4430>;
static_assert(offsetof(TextureDatabase, cache) == 0x110, "TextureDatabase::cache offset");
static_assert(offsetof(Cache_fd3e10, ctrl) == 0x1C, "Cache_fd3e10::ctrl offset");
static_assert(offsetof(TexturePath, name) == 0x108, "TexturePath::name offset");

// The state of a texture that the cache does not have.
constexpr std::uint32_t kMissing_fd3e10 = 0x60000000;

// Joins the readers of the cache once no writer is in it.
inline void EnterAsReader_fd3e10(Cache_fd3e10& a_cache)
{
    long current = a_cache.ctrl;
    long expected;
    do {
        expected = current & Cache_fd3e10::kReaderMask;
        // Interlocked update: the lock word is shared between threads; a writer's sign bit makes it fail.
        current = _InterlockedCompareExchange(&a_cache.ctrl, expected + 1, expected);
    } while (current != expected);
}

// Leaves the cache after reading it. UnlockForRead of the cache has the fence before the count; here it comes after it.
inline void LeaveAsReader_fd3e10(Cache_fd3e10& a_cache)
{
    _InterlockedDecrement(&a_cache.ctrl);  // the lock word is shared between threads
    _mm_mfence();                          // full fence: other threads see that this one has left
}

// How far the texture with this name is loaded, or kMissing_fd3e10.
inline std::uint32_t GetState_fd3e10(Cache_fd3e10& a_cache, const BSResource::ID& a_name)
{
    std::uint32_t state = kMissing_fd3e10;
    EnterAsReader_fd3e10(a_cache);
    TextureCacheEntry** const slot = a_cache.FindSlot(a_name, Cache_fd3e10::Tombstone());
    if (slot) {
        TextureCacheEntry* const entry = *slot;
        if (entry && entry != Cache_fd3e10::Tombstone() && entry->name == a_name) {
            state = entry->ctrl & TextureCacheEntry::kStateMask;
        }
    }
    LeaveAsReader_fd3e10(a_cache);
    return state;
}

// Tells whether one of the resource locations has the file.
bool HasFile_ec8eb0(BSResource::LocationCursor* a_cursor, const BSResource::ID* a_name);  // external: 0xec8eb0

namespace BSTextureDB
{
    // Gives the identifier of the texture with this path; false when neither the cache nor a resource location knows it.
    bool GetDBID(const char* a_path, BSResource::ID& a_id);  // compared: 0xfd3e10
}
