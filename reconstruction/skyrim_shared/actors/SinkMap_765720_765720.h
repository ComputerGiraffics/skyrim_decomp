// Source exposure: mixed (the pinned image listing, community headers, CrashLogger PDB names, sibling symbols and the public and private Fallout 4 siblings through shared headers).
// Code origin: original; the table walk follows bscore/BSTHashMap_3d5c70.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SinkMap_765720, TargetArray, Dispatch, Event_74ad20, a_event, ref, data, hasRef, table, Function74b720, g_unk_3230778: from skyrim_shared/actors/PlayerCharacter_74ad20.h, labelled there. BSContainer, ForEachResult, kContinue, begin, end: from bscore/BSTArray_ce0980.h, labelled there
// TESObjectREFR, GetInventoryChanges, formID: from skyrim_shared/actors/PlayerCharacter_74cc30.h, labelled there. TESQuestTarget, GetTargetReference, conditions, IsTrue, teleportPath, Function3e2ba0: from skyrim_shared/quest/BGSQuestObjective_39b350.h, labelled there
// Function4a6710, TESQuest: from unmapped/support/FreeFunction_4a6710.h, labelled there. actionRef: from skyrim_shared/conditions/ConditionCheckParams_4a6660.h, labelled there. Check2343b0: from skyrim_shared/inventory/InventoryChanges_239e60.h, labelled there. GetKey: from bscore/BSTScatterTable.h, labelled there
// BSTHashMap, BeginImpl, EndImpl, GetValue, pCurr: from bscore/BSTHashMap_3d5c70.h, labelled there. BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, get: from skyrim_shared/refs/BSPointerHandle_2e7400.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:761 (iterator through BSTHashMap_3d5c70.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:795 (pCurr through BSTHashMap_3d5c70.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_2_o2.cpp:67 (GetValue through BSTHashMap_3d5c70.h)
// BSPointerHandleSmartPointer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from skyrim_shared/refs/BSPointerHandle_2e7400.h, labelled there
// BeginImpl, EndImpl, GetValue, pCurr: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through the included table declaration
// QuestMap, HeldTarget, current, it, last, result, quest, targets, target, reference, sameReference, accepted, inventory, player: GUESS(low)
#pragma once

#include "PlayerCharacter_74ad20.h"
#include "skyrim_shared/inventory/InventoryChanges_239e60.h"
