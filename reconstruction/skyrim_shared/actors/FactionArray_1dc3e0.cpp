// Source exposure: mixed (community declarations; public and private Fallout 4 sibling sources through the array and actor headers; the pinned image listing).
// Code origin: original reconstruction; the array operations come from FactionArray_1dc190.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1dc3e0 FactionArray::Function1dc3e0
// Adapted bodies: none
#include "FactionArray_1dc3e0.h"

// Collect the base memberships; a membership with the rank of a removed one is left out.
void FactionArray::Function1dc3e0(FactionRankArray& a_base)
{
    constexpr std::int8_t kRemovedRank = -1;
    for (auto entry = a_base.Begin(); a_base.End() != entry; ++entry) {
        if ((*entry).rank != kRemovedRank) {
            AppendFaction((*entry).faction);
        }
    }
}
