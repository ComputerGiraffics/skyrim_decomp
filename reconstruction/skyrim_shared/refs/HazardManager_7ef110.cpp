// Source exposure: mixed (the public Fallout 4 sibling decompilation; community headers; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7ef110 HazardManager::Function7ef110
// Adapted bodies: HazardOverlapCheck::operator() follows the cited function (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_d_o2.cpp:291
#include "HazardManager_7ef110.h"

// A placed hazard of the same kind and by the same actor is too close when the new one would stand within its scaled radius.
inline BSContainer::ForEachResult HazardOverlapCheck::operator()(BSPointerHandle<Hazard> a_handle)
{
    BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;
    const HazardPointer        hazard(a_handle);
    if (hazard && data->actorCause && hazard->GetOwner() == data->actorCause->GetActor() && hazard->GetHazard() == data->hazard) {
        const NiPoint3 offset = data->location - hazard->data.location;
        const float    limit = (hazard->GetRadius() * fBSUnitsPerFoot.GetFloat()) * (hazard->GetRadius() * fBSUnitsPerFoot.GetFloat()) * fHazardSpacingMult.GetFloat();
        if (offset.SqrLength() < limit) {
            found = true;
            result = BSContainer::ForEachResult::kStop;
        }
    }
    return result;
}

// Finds out whether a placed hazard keeps a new one from being made. The list stays locked for the whole walk.
void HazardManager::Function7ef110(HazardOverlapCheck* a_check)
{
    const BSSpinLockGuard guard(lock);
    ForEachHazard(*a_check);
}
