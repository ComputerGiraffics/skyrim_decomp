// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SortEntry_11112f0, key0, key1, unk0c, Compare_11112f0, QuickSort_11112f0: GUESS(low)
#pragma once

#include <cstdint>

struct SortEntry_11112f0
{
    std::uint64_t key0;   // 00
    std::int32_t  key1;   // 08
    std::int32_t  unk0c;  // 0C
};

struct Compare_11112f0
{
    // Compares two entries lexicographically by key0 then key1.
    inline bool operator()(const SortEntry_11112f0& a_lhs, const SortEntry_11112f0& a_rhs) const
    {
        return (a_lhs.key0 < a_rhs.key0) || (a_lhs.key0 == a_rhs.key0 && a_lhs.key1 < a_rhs.key1);
    }
};

void QuickSort_11112f0(SortEntry_11112f0* a_arr, std::int32_t a_lo, std::int32_t a_hi, Compare_11112f0 a_cmp);
