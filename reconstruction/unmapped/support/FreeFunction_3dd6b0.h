// Source exposure: mixed (community headers, CrashLogger names, Fallout 3 and Fallout 4 sibling sources through the included headers and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and project declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function3dd6b0, a_objective, a_request: GUESS(low); from skyrim_shared/quest/TESQuest_3d17c0.h, labelled there
// BGSQuestObjective, TESQuestTarget, numTargets, targets, state, GetTargetReference, conditions, IsTrue, teleportPath, TeleportPath, Function3e2ba0: from skyrim_shared/quest/BGSQuestObjective_39b350.h, labelled there. Function4a6710, Result_4a6710: from FreeFunction_4a6710.h, labelled there
// TargetRequest3d17c0, targets, objective, flag, quest: from skyrim_shared/quest/TargetRequest3d17c0.h, labelled there. actionRef: from skyrim_shared/conditions/ConditionCheckParams_4a6660.h, labelled there
// PlayerCharacter, Function74b720, TESObjectREFR: from skyrim_shared/actors/PlayerCharacter_74cc30.h, labelled there. NiPointer, get, BSPointerHandleManagerInterface, GetSmartPointer: from skyrim_shared/refs/BSPointerHandle_2e7400.h, labelled there
// BSScrapArray, Find, Add, MoveItems, size, data, _size, kNotFound: from bscore/BSTArray_ce0980.h, labelled there. g_player3230778: from skyrim_shared/actors/Actor_a01e10.h, labelled there
// RemoveTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from BSTArray::RemoveFast through bscore/BSTArray_ce0980.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:623 (RemoveTarget via BSTArray::RemoveFast, CC0-1.0)
// Array, a_targets, a_index, remaining, moved, path, player: GUESS(low)
// i, target, params, reference, refresh, missing, targets, index, kDisplayed: GUESS(low)
#pragma once

#include "skyrim_shared/actors/Actor_a01e10.h"
#include "skyrim_shared/quest/BGSQuestObjective_39b350.h"
#include "skyrim_shared/quest/TargetRequest3d17c0.h"
#include "unmapped/support/FreeFunction_4a6710.h"

#include <cstddef>

static_assert(offsetof(TargetRequest3d17c0<BSScrapArray<TESQuestTarget*>>, quest) == 0x08, "Target request quest offset");
static_assert(offsetof(TargetRequest3d17c0<BSScrapArray<TESQuestTarget*>>, objective) == 0x10, "Target request objective offset");
static_assert(offsetof(TargetRequest3d17c0<BSScrapArray<TESQuestTarget*>>, flag) == 0x18, "Target request flag offset");
static_assert(sizeof(TargetRequest3d17c0<BSScrapArray<TESQuestTarget*>>) == 0x20, "Target request size");

// Remove a known target, moving the last one into the opening when necessary.
template <class Array>
inline void RemoveTarget(Array& a_targets, std::uint32_t a_index)
{
    const std::uint32_t remaining = a_targets.size() - a_index - 1;
    const std::uint32_t moved = remaining < 1 ? remaining : 1;
    a_targets.MoveItems(a_targets.data(), a_index, a_targets.size() - moved, moved, sizeof(TESQuestTarget*));
    --a_targets._size;
}

void Function3dd6b0(BGSQuestObjective* a_objective, TargetRequest3d17c0<BSScrapArray<TESQuestTarget*>>* a_request);  // compared: 0x3dd6b0
