// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the walk over the table is the one of REntryCache::Insert in EntryDBBase_20bd20.h (this project)
// SPDX-License-Identifier: CC0-1.0
// BSResource, REntryCache, FindSlot, EntryT, table, tableSize, name, file, a_name, a_tombstone: from EntryDBBase_20bd20.h, labelled there
// found, mask, index, remaining, slot, entry, removed: GUESS(low)
// Adapted bodies: the walk of REntryCache::FindSlot, after REntryCache::Insert in EntryDBBase_20bd20.h (this project)
#pragma once

#include "EntryDBBase_20bd20.h"

namespace BSResource
{
    // The slot of the entry with this name. Without such an entry it is the first slot on the way that a new one could take, else null.
    template <class Traits>
    Entry<Traits>** REntryCache<Traits>::FindSlot(const ID& a_name, EntryT* a_tombstone)
    {
        EntryT**            found = nullptr;
        const std::uint32_t mask = tableSize - 1;
        std::uint32_t       index = a_name.file & mask;
        std::uint32_t       remaining = tableSize;
        do {
            // NOTE: original: the slot of a removed entry that was passed is kept aside here; an empty slot is taken first and given up for it below.
            EntryT** const removed = found;
            EntryT** const slot = &table[index];
            EntryT* const  entry = *slot;
            if (entry) {
                // NOTE: original: the name is compared before the test for the marker of a removed entry.
                if (entry->name == a_name) {
                    found = slot;
                    remaining = 1;
                } else if (!found && entry == a_tombstone) {
                    found = slot;
                }
            } else {
                // An empty slot ends the search.
                found = slot;
                remaining = 1;
                if (removed) {
                    found = removed;
                }
            }
            index = (5 * index + 1) & mask;
        } while (--remaining);
        return found;
    }
}
