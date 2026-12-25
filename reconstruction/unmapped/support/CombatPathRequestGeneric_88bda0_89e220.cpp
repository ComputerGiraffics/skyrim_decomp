// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: adapted from this project's reconstruction of 0x88bda0 (reconstruction/unmapped/support/CombatPathT_88bda0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: adapted from this project's reconstruction of 0x88bda0 (reconstruction/unmapped/support/CombatPathT_88bda0.h)
// 0x89e220 CombatPathRequestGeneric_88bda0<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>::LoadGame
// CI hash: 0x89e220 ?LoadGame@?$CombatPathRequestGeneric_88bda0@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@QEAAXPEAVBGSLoadGameBuffer@@@Z
#include "CombatPathRequestGeneric_88bda0_89e220.h"

// Restores the request and both of its policies from a save.
template void CombatPathRequestGeneric_88bda0<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>::LoadGame(BGSLoadGameBuffer* a_buffer);
