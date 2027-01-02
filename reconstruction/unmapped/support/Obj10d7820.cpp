// Source exposure: mixed (the pinned image listing and the sources named below).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpContinuousSimulation: EXE_RTTI STANDIN
// hkpContactMgr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ToiInfo_10d5be0, hkpAgentNnEntry_10d5be0, collisionQualityIndex, contactMgr, collidable, toi, time: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); through hkpContinuousSimulation_10d5be0.h
// hkpCollidable_10d5be0, hkContactPoint_10d5be0: GUESS(low) STANDIN; through hkpContinuousSimulation_10d5be0.h.
// MonitorStream_110b820, AddTimerEnd: GUESS(low) STANDIN; through IntegrateJob_110b820.h.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0x10d7820 Obj10d7820::Function10d7820
// Adapted bodies: none.
// CI hash: 0x10d7820 ?Function10d7820@Obj10d7820@@QEAAXPEAPEAUhkpAgentNnEntry_10d5be0@@HAEAUInput10d7820@@PEAVhkpConstraintOwner@@H@Z
#include "Obj10d7820.h"

// Dispatch each pair with its prescribed quality and collect any impact event.
void Obj10d7820::Function10d7820(hkpAgentNnEntry_10d5be0** entries, int count, Input10d7820& input, hkpConstraintOwner* owner, int mode)
{
    // The marker name distinguishes start from end in this shared single-event writer.
    MonitorStream_110b820::AddTimerEnd(g_begin1a963a0);
    for (int i = 0; i < count; ++i) {
        auto& entry = *entries[i];
        Result10d7820 result;
        result.firstFreeContactPoint = result.contactPoints;
        result.constraintOwner = owner;
        result.toi.time = kNoImpact;
        result.potentialContacts = nullptr;
        switch (mode) {
        case 0:
            input.selected = &input.dispatcher->collisionQualityInfo[entry.collisionQualityIndex];
            break;
        case 1:
            input.selected = &input.dispatcher->collisionQualityInfo[hkpCollisionDispatcher::kQualityPsi];
            break;
        case 2:
            input.selected = &input.dispatcher->collisionQualityInfo[hkpCollisionDispatcher::kQualityLast];
            break;
        }
        // The continuous physics flag always comes from the original pair.
        input.useContinuousPhysics = input.dispatcher->collisionQualityInfo[entry.collisionQualityIndex].useContinuousPhysics;
        Collide10d7820(entry, input, result, entry.contactMgr);
        if (result.firstFreeContactPoint != result.contactPoints) {
            entry.contactMgr->Process(entry.collidable[0], entry.collidable[1], input, result);
        }
        if (result.toi.time != kNoImpact) {
            AddImpact(result, entry);
        }
    }
    MonitorStream_110b820::AddTimerEnd(g_end19c09c0);
}
