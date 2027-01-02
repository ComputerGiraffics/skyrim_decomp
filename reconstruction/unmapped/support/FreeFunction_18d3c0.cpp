// Source exposure: mixed (the Fallout 4 sibling decompilation; community headers; merged units; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0), checked against the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_b_o2.cpp:564
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_7_f4_mbsscraparray-bstarrayheap-bstarray.cpp:673 resembles ArrayPartitionRecursive (nothing was adapted from it; CC0-1.0)
// 0x18d3c0 ArrayPartitionRecursive
// Adapted bodies: ArrayPartitionRecursive, LinkedRefSortFunctor::operator()
#include "FreeFunction_18d3c0.h"

// Exchanges two links of the array.
static inline void SwapLinks(LinkedRefArray& a_array, std::uint32_t a_first, std::uint32_t a_second)
{
    LinkedRef temporary;
    SwapItems(&a_array[a_first], &a_array[a_second], &temporary, sizeof(temporary));
}

// Uses the first link as the pivot: links that belong after it move behind it, the others in front of it.
// Each pass looks from both ends for two links on the wrong side and exchanges them, until the ends meet at the pivot's place.
std::uint32_t ArrayPartitionRecursive(LinkedRefArray& a_array, const LinkedRefSortFunctor& a_isAfter, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t left = a_low;
    std::uint32_t right = a_high;
    const LinkedRef& pivot = a_array[a_low];
    while (left < right)
    {
        while (left < right && a_isAfter(a_array[right], pivot))
        {
            --right;
        }
        while (left < right && !a_isAfter(a_array[left], pivot))
        {
            ++left;
        }
        // The ends have met: there is nothing left to exchange.
        if (left >= right)
        {
            break;
        }
        SwapLinks(a_array, left, right);
    }
    SwapLinks(a_array, a_low, right);
    return right;
}
