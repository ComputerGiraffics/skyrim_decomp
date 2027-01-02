// Source exposure: mixed (the public Fallout 4 sibling decompilation; community headers; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7eefd0 HazardManager::Visit7eefd0
// Adapted bodies: HazardSearch7ed530::operator() follows the cited function (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_d_o2.cpp:196
#include "HazardManager_7eefd0.h"

// Counts a hazard of the same kind and by the same actor that is not on its way out yet, and remembers it when it is the oldest so far.
inline BSContainer::ForEachResult HazardSearch7ed530::operator()(BSPointerHandle<Hazard> a_handle)
{
    const HazardPointer hazard(a_handle);
    if (hazard && query->actorCause && query->actorCause->GetActor() == hazard->GetOwner() && hazard->GetHazard() == query->hazard && !hazard->IsQueued()) {
        ++count;
        if (!found || hazard->age > found->age) {
            found = hazard.get();
        }
    }
    return BSContainer::ForEachResult::kContinue;
}

// Counts the hazards of one kind that one actor caused and finds the oldest of them. The list stays locked for the whole walk.
void HazardManager::Visit7eefd0(HazardSearch7ed530* a_search)
{
    const BSSpinLockGuard guard(lock);
    ForEachHazard(*a_search);
}
