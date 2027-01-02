// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through bscore/BSTArray_ce0980.h, community headers and sibling sources named there).
// Code origin: original reconstruction from the pinned image listing, except the bodies listed under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3af500 Function3af500
// Adapted bodies: FindPosition follows SortedArray_3af3d0::Insert in the merged unmapped/support/FreeFunction_3af3d0.h (CC0-1.0); RemoveAtIndex follows BSTArray::RemoveFast through bscore/BSTArray_ce0980.h, as RemoveTarget of the merged unmapped/support/FreeFunction_3dd6b0.h does (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:623 (RemoveAtIndex via BSTArray::RemoveFast, CC0-1.0)
#include "FreeFunction_3af500.h"

// Takes an entry out of the list of one of the eight types. A list that is empty afterwards is deleted and its place cleared.
void Function3af500(EntryList3af500** a_lists, Entry_3af650* a_entry, std::int32_t a_type)
{
    constexpr std::int32_t kListCount = 8;

    if (!a_entry) {
        return;
    }
    if (a_type < 0 || a_type >= kListCount) {
        return;
    }
    EntryList3af500* const list = a_lists[a_type];
    if (list) {
        const std::uint32_t index = IndexOf(*list, a_entry);
        if (index != EntryList3af500::kNotFound) {
            RemoveAtIndex(*list, index);
        }
        if (list->empty()) {
            delete list;
            a_lists[a_type] = nullptr;
        }
    }
}
