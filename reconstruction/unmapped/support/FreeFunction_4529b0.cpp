// Source exposure: mixed (pinned image and community declarations through the existing ObjectListArray_452810 declarations).
// Code origin: original wrapper, with the existing project traversal adapted below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4529b0 Function4529b0
// Adapted bodies: CompareItems from reconstruction/skyrim/ai/ObjectListArray_452810.cpp
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_4529b0.h"

// noinline: the wrapper ends in a tail jump to the independent traversal at 0x452810.
__declspec(noinline) static bool CompareItems(const ObjectListArray_452810& a_list, const ObjectListArray_452810& a_other, const ItemsEqual_452810& a_equal)
{
    const std::uint32_t count = a_list.size;
    if (a_other.size == count) {
        bool equal = true;
        for (std::uint32_t i = 0; i < count && equal; ++i) {
            if (!a_equal(a_list.items[i], a_other.items[i])) {
                equal = false;
            }
        }
        return equal;
    }
    return false;
}


bool Function4529b0(const ObjectListArray_452810& lhs, const ObjectListArray_452810& rhs)
{
    ItemsEqual_452810 equal;
    return CompareItems(lhs, rhs, equal);
}
