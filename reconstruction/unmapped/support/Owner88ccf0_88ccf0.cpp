// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/FreeFunction_824770.h, labelled there; skyrim/ai/combat/CombatBehaviorController_86eb80.h, skyrim/ai/combat/CombatInventory_825180.h and bsmain/Main_65c560.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141100000_5_o2.cpp:1565
// Adapted bodies: CheckEquipmentChanged, from src/f4staging/f4blk_141100000_5_o2.cpp (0x141105ff0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0x88ccf0 Owner88ccf0::Function88ccf0
// CI hash: 0x88ccf0 ?Function88ccf0@Owner88ccf0@@QEAA_NXZ
#include "Owner88ccf0_88ccf0.h"

// Replaces the held item with the one found in the slot and returns true. When the found item is the held one or cannot
// be equipped, returns false unless changed is set, an item is held and Function824770 answers false.
bool Owner88ccf0::Function88ccf0()
{
    CombatInventory* inventory = g_currentThread_tls_0x6a0->controller->combatController->combatInventory;
    NiRefObject* found = inventory->unk148.GetItem(1u << slot);
    if (found == item._ptr || !inventory->CanEquip(slot, found)) {
        if (!changed || !item._ptr || Function824770(reinterpret_cast<Owner_824770*>(inventory), item._ptr)) {
            return false;
        }
    }
    item = found;
    changed = false;
    return true;
}
