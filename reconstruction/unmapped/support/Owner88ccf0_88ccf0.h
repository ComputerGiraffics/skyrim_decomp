// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/FreeFunction_824770.h, labelled there; skyrim/ai/combat/CombatBehaviorController_86eb80.h, skyrim/ai/combat/CombatInventory_825180.h and bsmain/Main_65c560.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141100000_5_o2.cpp:1565
// Adapted bodies: CheckEquipmentChanged, from src/f4staging/f4blk_141100000_5_o2.cpp (0x141105ff0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// GetItem, CanEquip, inventory: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Owner88ccf0, Owner88ccf0::Function88ccf0, changed, found: GUESS(low)
// slot, item: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// CombatBehaviorThread, CombatBehaviorController, CombatController, controller, combatController, combatInventory, g_currentThread_tls_0x6a0: from skyrim/ai/combat/CombatBehaviorController_86eb80.h, labelled there
// CombatInventory, CombatEquipment, unk148: from skyrim/ai/combat/CombatInventory_825180.h, labelled there
// NiPointer, NiRefObject, _ptr, Function824770, Owner_824770: from bsmain/Main_65c560.h and unmapped/support/FreeFunction_824770.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/Main_65c560.h"
#include "../../skyrim/ai/combat/CombatBehaviorController_86eb80.h"
#include "../../skyrim/ai/combat/CombatInventory_825180.h"
#include "FreeFunction_824770.h"

class Owner88ccf0
{
public:
    // Replaces the held item with the one found in the slot and returns true. When the found item is the held one or cannot
    // be equipped, returns false unless changed is set, an item is held and Function824770 answers false.
    bool Function88ccf0();  // compared: 0x88ccf0

    std::uint32_t slot;       // 00
    NiPointer<NiRefObject> item;  // 08
    bool          changed;    // 10
};
static_assert(offsetof(Owner88ccf0, item) == 0x08, "item offset");
static_assert(offsetof(Owner88ccf0, changed) == 0x10, "changed offset");
