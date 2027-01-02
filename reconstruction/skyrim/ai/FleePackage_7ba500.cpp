// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations, CrashLogger PDB names and other sibling names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_4_f4_mbstarrayheap.cpp:523
// 0x7ba500 FleePackage::UpdateAvoidedRefList
// Adapted bodies: the function follows the cited one of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FleePackage_7ba500.h"

// Drops the references that the actor need not flee from any more: those that are gone, dead or deleted. In combat mode
// these are also the references that are no actors, and the actors that were not detected for the safe time.
void FleePackage::UpdateAvoidedRefList(Actor& a_actor)
{
    const float safeTime = g_fleeIsSafeTimer20a04d0.GetFloat();
    auto current = AvoidRefsA.Begin();
    auto last = AvoidRefsA.End();
    while (current != last) {
        ObjectRefPtr avoided(*current);
        bool remove = true;
        if (avoided && !avoided->IsDead(false) && !avoided->IsDeleted()) {
            remove = false;
            if (bCombatMode) {
                Actor* const target = avoided->As();
                if (target) {
                    const DetectionState* const detection = a_actor.RequestDetectionState(target, kNormalPriority);
                    if (detection) {
                        const AITimeStamp lastDetected = detection->unk28;
                        const float age = g_clock324430c - lastDetected;
                        remove = age > safeTime;
                    }
                } else {
                    remove = true;
                }
            }
        }
        if (remove) {
            current = AvoidRefsA.Remove(current);
            last = AvoidRefsA.End();
        } else {
            ++current;
        }
    }
}
