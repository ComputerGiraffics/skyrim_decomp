// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations, CrashLogger PDB names and other sibling names through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_4_f4_mbstarrayheap.cpp:523
// FleePackage: EXE_RTTI
// UpdateAvoidedRefList, AvoidRefsA, pFleePoint, fFleeTimer, hTeleportDoor, hRefFleeTo, bEvaluatePoint, bCombatMode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, RequestDetectionState, kNormalPriority, TESForm::IsDeleted, TESForm::As, TESObjectREFR::IsDead, TESPackage, Setting: from skyrim/ai/Actor.h, labelled there
// ObjectRefPtr, ObjectRefHandle: from skyrim/ai/BSPointerHandleManagerInterface.h, labelled there
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there
// DetectionState, AITimeStamp: from skyrim/ai/DetectionState_7c6760.h, labelled there
// g_clock324430c: GUESS(low); as in the merged skyrim/ai/ActorProcess_7016d0.h
// g_fleeIsSafeTimer20a04d0: GUESS(low); after the text of the setting
// a_actor, unk48, safeTime, current, last, avoided, remove, target, detection, lastDetected, age: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Actor.h"
#include "DetectionState_7c6760.h"
#include "../../bscore/BSTArray_ce0a20.h"

// The package of an actor that runs away.
class FleePackage : public TESPackage
{
public:
    // Drops the references that the actor need not flee from any more.
    void UpdateAvoidedRefList(Actor& a_actor);  // compared: 0x7ba500

    std::uint8_t                                     unk48[0x98];     // 048
    BSTArray<ObjectRefHandle, BSTArrayHeapAllocator> AvoidRefsA;      // 0E0
    float                                            pFleePoint[3];   // 0F8
    float                                            fFleeTimer;      // 104
    ObjectRefHandle                                  hTeleportDoor;   // 108
    ObjectRefHandle                                  hRefFleeTo;      // 10C
    bool                                             bEvaluatePoint;  // 110
    bool                                             bCombatMode;     // 111
};
static_assert(offsetof(FleePackage, AvoidRefsA) == 0xE0, "FleePackage::AvoidRefsA offset");
static_assert(offsetof(FleePackage, hRefFleeTo) == 0x10C, "FleePackage::hRefFleeTo offset");
static_assert(offsetof(FleePackage, bCombatMode) == 0x111, "FleePackage::bCombatMode offset");

// What the package and the procedure of a fleeing actor both use to tell how long ago it detected somebody.
extern float   g_clock324430c;            // data at 0x324430c, the AI clock
extern Setting g_fleeIsSafeTimer20a04d0;  // data at 0x20a04d0, the game setting fFleeIsSafeTimer
