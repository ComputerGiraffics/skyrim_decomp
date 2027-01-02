// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through bscore/BSTArray_ce0980.h, community headers and sibling sources named there).
// Code origin: original reconstruction from the pinned image listing, except the bodies listed under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: FindPosition follows SortedArray_3af3d0::Insert in the merged unmapped/support/FreeFunction_3af3d0.h (CC0-1.0); RemoveAtIndex follows BSTArray::RemoveFast through bscore/BSTArray_ce0980.h, as RemoveTarget of the merged unmapped/support/FreeFunction_3dd6b0.h does (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:623 (RemoveAtIndex via BSTArray::RemoveFast, CC0-1.0)
// Function3af500, EntryList3af500, CompareEntries, FindPosition, IndexOf, RemoveAtIndex: GUESS(low)
// a_lists, a_entry, a_type, a_left, a_right, a_list, a_position, a_index, count, found, first, last, middle, order, position, remaining, moved, kListCount, list, index: GUESS(low)
// Entry_3af650: from FreeFunction_3af650.h, labelled there; that the entries are the ones that function draws from is a guess
// BSTArray, BSTArrayBase, MoveItems, data, size, empty, _size, kNotFound: from bscore/BSTArray_ce0980.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0980.h"
#include "FreeFunction_3af650.h"

// Entries in the order of their addresses.
using EntryList3af500 = BSTArray<Entry_3af650*>;

// Tells whether an entry comes after another one (1), before it (-1) or is the same (0).
inline std::int32_t CompareEntries(const Entry_3af650* a_left, const Entry_3af650* a_right)
{
    if (a_left > a_right) {
        return 1;
    }
    if (a_left < a_right) {
        return -1;
    }
    return 0;
}

// Searches the sorted list. a_position becomes the index of the entry, or the index where it belongs when the answer is false.
// The merged insert of 0x3af3d0 has the same search and uses that place; IndexOf below needs only the answer.
inline bool FindPosition(const EntryList3af500& a_list, const Entry_3af650* a_entry, std::uint32_t& a_position)
{
    bool found = false;
    a_position = EntryList3af500::kNotFound;
    const std::uint32_t count = a_list.size();
    if (count == 0) {
        a_position = 0;
    } else {
        std::int32_t first = 0;
        std::int32_t last = static_cast<std::int32_t>(count) - 1;
        while (first <= last && a_position == EntryList3af500::kNotFound) {
            const std::uint32_t middle = static_cast<std::uint32_t>(first + ((last - first) >> 1));
            const std::int32_t  order = CompareEntries(a_entry, a_list[middle]);
            if (order < 0) {
                last = static_cast<std::int32_t>(middle) - 1;
            } else if (order == 0) {
                a_position = middle;
                found = true;
            } else {
                first = static_cast<std::int32_t>(middle) + 1;
            }
        }
        if (a_position == EntryList3af500::kNotFound) {
            a_position = static_cast<std::uint32_t>(first);
        }
    }
    return found;
}

// The index of the entry in the sorted list, or kNotFound.
inline std::uint32_t IndexOf(const EntryList3af500& a_list, const Entry_3af650* a_entry)
{
    std::uint32_t position;
    return FindPosition(a_list, a_entry, position) ? position : EntryList3af500::kNotFound;
}

// Takes one entry out by moving the last one into the gap. NOTE: original; unless the gap is one of the last two places, the list is no longer sorted.
inline void RemoveAtIndex(EntryList3af500& a_list, std::uint32_t a_index)
{
    const std::uint32_t remaining = a_list.size() - a_index - 1;
    const std::uint32_t moved = remaining < 1 ? remaining : 1;
    a_list.MoveItems(a_list.data(), a_index, a_list.size() - moved, moved, sizeof(Entry_3af650*));
    --a_list._size;
}

void Function3af500(EntryList3af500** a_lists, Entry_3af650* a_entry, std::int32_t a_type);  // compared: 0x3af500
