// Source exposure: mixed (image RTTI, CrashLogger PDB layout, community declarations and the contributor-owned pack).
// Code origin: original; the listing, image RTTI, community declarations and the CrashLogger layout only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x80d5e0 CombatProjectileAimController::~CombatProjectileAimController
// CI hash: 0x80d5e0 ??_GCombatProjectileAimController@@UEAAPEAXI@Z
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535; NiPointer::~NiPointer as similar to momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
#include "CombatProjectileAimController_80d5e0.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
CombatProjectileAimController::CombatProjectileAimController()
{
}
