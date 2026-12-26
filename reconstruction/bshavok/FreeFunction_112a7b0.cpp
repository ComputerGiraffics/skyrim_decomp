// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0x112a7b0 QuickSort_112a7b0
// Adapted bodies: none
#include "FreeFunction_112a7b0.h"

// Recursively sorts an array slice of 20-byte entries by their float key.
void QuickSort_112a7b0(SortEntry_112a7b0* a_arr, std::int32_t a_lo, std::int32_t a_hi, Compare_112a7b0 a_cmp)
{
again:
    std::int32_t j = a_hi;
    std::int32_t i = a_lo;
    alignas(16) const SortEntry_112a7b0 pivot = a_arr[(a_lo + a_hi) >> 1];

    do {
        while (a_cmp(a_arr[i], pivot)) {
            ++i;
        }
        while (a_cmp(pivot, a_arr[j])) {
            --j;
        }
        if (j >= i) {
            if (j != i) {
                SortEntry_112a7b0* const hiElem = a_arr + j;
                SortEntry_112a7b0* const loElem = a_arr + i;
                alignas(16) const SortEntry_112a7b0 tmp = *hiElem;
                *hiElem = *loElem;
                *loElem = tmp;
            }
            --j;
            ++i;
        }
    } while (i <= j);

    if (a_lo < j) {
        QuickSort_112a7b0(a_arr, a_lo, j, a_cmp);
    }
    if (i < a_hi) {
        a_lo = i;
        goto again;
    }
}
