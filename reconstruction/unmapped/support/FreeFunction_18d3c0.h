// Source exposure: mixed (the Fallout 4 sibling decompilation; community headers; merged units; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0), checked against the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_b_o2.cpp:564
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_7_f4_mbsscraparray-bstarrayheap-bstarray.cpp:673 resembles ArrayPartitionRecursive (nothing was adapted from it; CC0-1.0)
// ArrayPartitionRecursive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LinkedRefArray, LinkedRefSortFunctor, SwapLinks, a_array, a_isAfter, a_low, a_high, a_value, a_pivot, a_first, a_second: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/FreeFunction_41def0.h"
#include "../../skyrim_shared/extradata/ExtraDataList_167450.h"

// The links of one reference, as ExtraLinkedRef stores them.
using LinkedRefArray = BSTSmallArray<LinkedRef, 1>;

// The order of the links in the sorted array: by the linked reference, then by the keyword.
struct LinkedRefSortFunctor
{
    // Whether a link belongs after the pivot.
    bool operator()(const LinkedRef& a_value, const LinkedRef& a_pivot) const
    {
        return a_value.refr == a_pivot.refr ? a_value.keyword > a_pivot.keyword : a_value.refr > a_pivot.refr;
    }
};

// The partition step of the recursive quicksort of the links, over the places a_low to a_high. Returns the final place of the
// pivot, which is the first link of the range, so that the caller can sort the links on each side of it.
std::uint32_t ArrayPartitionRecursive(LinkedRefArray& a_array, const LinkedRefSortFunctor& a_isAfter, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x18d3c0
