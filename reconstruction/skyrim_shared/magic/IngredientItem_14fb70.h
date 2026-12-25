// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's RTTI; skyrim_shared/magic/IngredientItem_14ec60.h labelled there).
// Code origin: written from the pinned image listing; the destructor shape is adapted from this project's reconstruction of 0x25caa0 (unmapped/support/BGSApparatus_25caa0).
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: adapted from this project's reconstruction of 0x25caa0 (unmapped/support/BGSApparatus_25caa0).
// IngredientItem, MagicItem, TESForm::ClearData: declared in the included header, labelled there
// MagicItemEffects_14fb70: GUESS(low)
// sub_1401019B0: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "IngredientItem_14ec60.h"

// The magic item base, seen with the helper that its destructor runs first.
class MagicItemEffects_14fb70 : public MagicItem
{
public:
    void sub_1401019B0();  // callee at 0x151700
};
