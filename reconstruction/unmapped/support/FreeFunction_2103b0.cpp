// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the body and the cursor follow the merged unmapped/support/FreeFunction_20d450.h (a search in another tree of the same kind), checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function2103b0, from LookupLocalizedString_20d450; BTreeCursor_2103b0, from BTreeCursor_20d450 (both unmapped/support/FreeFunction_20d450.h)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2103b0 Function2103b0
// found, cursor, key, last, page, index: GUESS(low)
#include "FreeFunction_2103b0.h"

// Looks up where a text of a table lies; false, with a_offset left alone, when the tree has no such text.
bool Function2103b0(std::uint32_t a_tableId, std::uint32_t a_textId, std::uint32_t& a_offset)
{
    BTreeCursor_2103b0  cursor;
    bool                found = false;
    const std::uint64_t key = (static_cast<std::uint64_t>(a_tableId) << 32) | a_textId;
    if (g_textTree_21a3e90->Find_20f6e0(&cursor, &key) && cursor.tail40.count10 == g_textTree_21a3e90->depth1C) {
        const std::uint32_t    last = g_textTree_21a3e90->depth1C - 1u;
        const TextPage_2103b0* page = cursor.items00[last].page00;
        const std::uint32_t    index = cursor.tail40.vals00[last];
        if (index < (page->count3FC & 0x7FFFFFFFu)) {
            a_offset = page->entries00[index].offset;
            found = true;
        }
    }
    cursor.Clear();
    return found;
}
