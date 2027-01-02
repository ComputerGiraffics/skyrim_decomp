// Source exposure: mixed (the pinned image listing; merged headers with their sources: community headers, 2013 map names, the public Fallout 4 sibling decompilation).
// Code origin: adapted in part: the table walk is that of the merged bsscript/ErrorLogger_149a490.h, the rest is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1fc5a0 ChildTable_1f9a80::Function1fc5a0
// Adapted bodies: the walk in Function1fc5a0, from ForEach in reconstruction/bsscript/ErrorLogger_149a490.h.
#include "ChildTable_1f9a80_1fc5a0.h"

// Hands the map of each used entry to the search until it asks to stop. The shared ForEach walks a whole map in the
// same way; here only the table of the map is known.
void ChildTable_1f9a80::Function1fc5a0(FlagSearch_1f9a80& a_search)
{
    using Iterator = ScatterTableIterator<std::uint32_t, FlagOwnerMap_1f9a80*>;

    Iterator it;
    Iterator end;
    it = Iterator::Begin(*this);
    end = Iterator::End(*this);
    auto result = BSContainer::ForEachResult::Continue;
    while (it != end && result == BSContainer::ForEachResult::Continue) {
        result = a_search((*it).key, (*it).value);
        ++it;
    }
}
