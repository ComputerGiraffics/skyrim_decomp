// Source exposure: mixed (the pinned image listing; through hkArray.h and hkBool.h, CommonLibSSE-NG declarations, CrashLogger PDB names and the public Fallout 3 and New Vegas sibling decompilations).
// Code origin: original reconstruction from the pinned image listing; the loop follows a merged neighbour.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab4ea0 Functionab4ea0
// Adapted bodies: Functionab4ea0, from HkArraysEqual (bshavok/FreeFunction_ab4de0.cpp); Entryab4ea0::operator==, from 0xab3ed0 (unmapped/support/Objab3ed0.cpp).
// left, right, end: GUESS(low)
#include "FreeFunction_ab4ea0.h"

// Whether two arrays have the same number of entries and equal entries at every place.
hkBool Functionab4ea0(const hkArray<Entryab4ea0>& a_left, const hkArray<Entryab4ea0>& a_right)
{
    if (a_left._size != a_right._size) {
        return false;
    }
    const Entryab4ea0*       left = a_left._data;
    const Entryab4ea0*       right = a_right._data;
    const Entryab4ea0* const end = left + a_left._size;
    for (; left < end; ++left, ++right) {
        if (!(*left == *right)) {
            return false;
        }
    }
    return true;
}
