// Source exposure: mixed (image RTTI, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x862bd0 CombatTargetSelectorStandard::~CombatTargetSelectorStandard
// CI hash: 0x862bd0 ??_GCombatTargetSelectorStandard@@UEAAPEAXI@Z
// Adapted bodies: none
#include "CombatTargetSelectorStandard_862bd0.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
CombatTargetSelectorStandard::CombatTargetSelectorStandard()
{
}
