// Source exposure: mixed (community declarations; 2013 symbol map names; the pinned image listing; project cell units).
// Code origin: the table walk adapts reconstruction/skyrim_shared/world/ForEachReferenceFunc_1abd40.h through ReferenceEntries_2dba60.h; the visitor is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2cf710 ReferenceEntries::Walk2cf710
// Adapted bodies: GetOccupied, BeginImpl, EndImpl, the iterator and the walk from reconstruction/skyrim_shared/world/ForEachReferenceFunc_1abd40.h.
#include "ReferenceEntries_2cf710.h"

// Hands each reference of the set to the visitor until it asks to stop.
// NOTE: original: this walk gives nothing back, unlike its sisters; its only caller looks at what the visitor found.
void ReferenceEntries::Walk2cf710(const FindVisitRef& visit)
{
    ConstIterator it = BeginImpl();
    const ConstIterator last = EndImpl();
    auto result = BSContainer::ForEachResult::kContinue;
    while (it != last && result == BSContainer::ForEachResult::kContinue) {
        result = (*visit.visit)((*it).key);
        ++it;
    }
}
