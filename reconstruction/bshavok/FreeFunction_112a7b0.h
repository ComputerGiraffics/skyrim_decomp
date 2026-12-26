// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SortEntry_112a7b0, unk00, unk04, key, unk0c, unk10, Compare_112a7b0, QuickSort_112a7b0: GUESS(low)
#pragma once

#include <cstdint>

struct SortEntry_112a7b0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    float         key;    // 08
    std::uint32_t unk0c;  // 0C
    std::uint32_t unk10;  // 10
};

struct Compare_112a7b0
{
    // Compares two entries by their floating-point key.
    inline bool operator()(const SortEntry_112a7b0& a_lhs, const SortEntry_112a7b0& a_rhs) const
    {
        return a_lhs.key < a_rhs.key;
    }
};

void QuickSort_112a7b0(SortEntry_112a7b0* a_arr, std::int32_t a_lo, std::int32_t a_hi, Compare_112a7b0 a_cmp);
