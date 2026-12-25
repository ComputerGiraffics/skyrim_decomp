// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing; the weapon state constants and the body follow skyrim/ai/combat/CombatBehaviorEquipSpell_88d680 of the merged pull request 4108 (commit 37670cbba4, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatBehaviorThread, g_currentThread_tls_0x6a0, CombatBehaviorThread::Ascend: from the merged header CombatBehaviorThread.h, labelled there; CombatController, CombatActorLock, Actor, Actor::actorState2: from the merged header CombatActorRef.h, labelled there
// CombatBehaviorController: CRASHLOGGER_PDB(59818@2026.10.24); from its generated header
// CombatBehaviorEquipObject_88d270: EXE_RTTI STANDIN; the class CombatBehaviorEquipObject of the image, see the comment at the class
// CombatBehaviorEquipObject_88d270::Update: GUESS(low); the name the merged CombatBehaviorTreeNodeObjectBase_879640.h gives it
// WEAPON_STATE, kDrawn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the state the code compares with
// kWeaponStateMask, kWeaponStateShift: GUESS(low); the place of the weapon state in the actor's second state word, as CommonLibSSE-NG's bit fields give it
// ActorProcess, ActorProcess::Function720f60: STANDIN GUESS(low); the class and the name the merged unit skyrim/ai/ActorProcess gives 0x720f60
// ProcessActor88d270, ProcessActor88d270::unkD0: STANDIN GUESS(low); the actor again, with one more member than CombatActorRef.h declares
// currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member of Actor in RE/A/Actor.h, declared here on ProcessActor88d270; it is at 0xF8 in this build
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../generated/crashlogger_pdb/types/CombatBehaviorController.h"
#include "CombatActorRef.h"
#include "CombatBehaviorThread.h"

enum class WEAPON_STATE : std::uint32_t
{
    kDrawn = 3
};

// Bits 5 to 7 of the actor's second state word hold the weapon state.
constexpr std::uint32_t kWeaponStateShift = 5;
constexpr std::uint32_t kWeaponStateMask = 7u << kWeaponStateShift;

class ActorProcess
{
public:
    bool Function720f60() const;  // compared callee: 0x720f60
};

// The merged CombatActorRef.h ends its Actor before the process pointer, which this code reads.
class ProcessActor88d270 : public Actor
{
public:
    std::uint8_t  unkD0[0x28];     // D0
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(ProcessActor88d270, currentProcess) == 0xF8, "ProcessActor88d270::currentProcess offset");

// The behavior that waits until an object is equipped. Slot 04 of the image's node classes
// CombatBehaviorTreeNodeObjectBase<CombatBehaviorEquipObject> (0x87d9c0) and
// CombatBehaviorTreeNodeObjectBase<CombatBehaviorEquipRangedWeapon> (0x87d9d0) both jump to this function, so the two
// behaviors presumably share it. The merged CombatBehaviorTreeNodeObjectBase_879640.h declares both classes, but it cannot
// be included with CombatActorRef.h: each has its own CombatController, and only the second types the attacker.
class CombatBehaviorEquipObject_88d270
{
public:
    void Update();  // compared: 0x88d270
};
