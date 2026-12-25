// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; skyrim_shared/forms/TESForm_1d74a0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: FindEquipData1d7310.
// FindEquipData1d7310, item, found, base: GUESS(low); the names main has or names chosen here for the use
// kFormType2E, kFormType1E, kFormType77, kWeaponOffset, kArmorOffset, kLightOffset, kSpellOffset: GUESS(low); names chosen here: type numbers say the form type, the others the use
// EquipData1d7310, IsSpellOrScrollForm, TESForm, formType, kArmorFormType, kLightFormType, kWeaponFormType: from skyrim_shared/forms/TESForm_1d74a0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/TESForm_1d74a0.h"

// Gives the equip data that the form carries, or null.
EquipData1d7310* FindEquipData1d7310(TESForm* item);
