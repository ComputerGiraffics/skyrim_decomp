// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing; the weapon state constants and the body follow skyrim/ai/combat/CombatBehaviorEquipSpell_88d680 of the merged pull request 4108 (commit 37670cbba4, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x88d270 CombatBehaviorEquipObject_88d270::Update
// CI hash: 0x88d270 ?Update@CombatBehaviorEquipObject_88d270@@QEAAXXZ
// Adapted bodies: CombatBehaviorEquipSpell_88d680::Update, from skyrim/ai/combat/CombatBehaviorEquipSpell_88d680.cpp of the merged pull request 4108 (commit 37670cbba4, same contributor, MIT)
#include "CombatBehaviorEquipObject_88d270.h"

// Returns to the parent node once the attacker's weapon state is drawn or later and the function at 0x720f60 returns
// false for the attacker's process.
void CombatBehaviorEquipObject_88d270::Update()
{
    const CombatActorLock attacker(g_currentThread_tls_0x6a0->controller->combatController->GetAttackerRef());
    const std::uint32_t   weaponBits = attacker.actor->actorState2.unk00 & kWeaponStateMask;
    if (weaponBits >= static_cast<std::uint32_t>(WEAPON_STATE::kDrawn) << kWeaponStateShift &&
        !static_cast<ProcessActor88d270*>(attacker.actor)->currentProcess->Function720f60()) {
        g_currentThread_tls_0x6a0->Ascend();
    }
}
