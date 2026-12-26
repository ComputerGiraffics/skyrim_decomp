// Source exposure: mixed (names of the included headers; the pinned image listing; through bscore/AutoMemContext.h, bscore/MemoryManager.h and skyrim/ai/CombatManager.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8521a0 CombatManager::Function8521a0
// CI hash: 0x8521a0 ?Function8521a0@CombatManager@@QEAAPEAVCombatController@@PEAVActor@@PEAVCombatGroup@@@Z
// Labels: CombatManager_8521a0.h.
// Adapted bodies: none.
#include "CombatManager_8521a0.h"

// Puts the fight of an actor in line with the given group; an actor without a fight gets a controller if it may join.
CombatController* CombatManager::Function8521a0(Actor* a_attacker, CombatGroup* a_group)
{
    AutoMemContext context(kCombatMemContext);
    CombatController* controller = a_attacker->combatController;
    if (controller) {
        CombatGroup* current = controller->combatGroup;
        if (current != a_group && a_group->Function8198e0(current)) {
            current->Function819730();
        }
    } else if (a_group->Function818f00(a_attacker)) {
        controller = new CombatController(a_attacker, a_group);
    }
    return controller;
}
