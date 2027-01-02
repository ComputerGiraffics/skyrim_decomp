// Source exposure: mixed (community headers, CrashLogger names, Fallout 3 and Fallout 4 sibling sources through the included headers and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and project declarations; the body follows the merged unmapped/support/FreeFunction_3dd6b0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Function3dd910 follows Function3dd6b0 in the merged unmapped/support/FreeFunction_3dd6b0.cpp; FindTarget follows BSTArray::Find in the merged bscore/BSTArray_ce0980.h (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_6_o2.cpp:479 (FindTarget via BSTArray::Find, CC0-1.0)
// Function3dd910, a_objective, a_request: GUESS(low); from skyrim_shared/quest/TESQuest_3d17c0.h, labelled there
// BGSQuestObjective, TESQuestTarget, TargetRequest3d17c0, RemoveTarget: from FreeFunction_3dd6b0.h and the headers that it includes, labelled there
// BSTArray, BSTArrayHeapAllocator, kNotFound, size, _data: from bscore/BSTArray_ce0980.h, labelled there
// GetStorage, FindTarget, a_allocator, a_targets, a_target, found, count: GUESS(low)
// i, target, params, reference, refresh, missing, targets, index, kDisplayed, path, player: GUESS(low)
#pragma once

#include "FreeFunction_3dd6b0.h"

#include <cstddef>
#include <cstdint>

static_assert(offsetof(TargetRequest3d17c0<BSTArray<TESQuestTarget*>>, quest) == 0x08, "Target request quest offset");
static_assert(offsetof(TargetRequest3d17c0<BSTArray<TESQuestTarget*>>, objective) == 0x10, "Target request objective offset");
static_assert(offsetof(TargetRequest3d17c0<BSTArray<TESQuestTarget*>>, flag) == 0x18, "Target request flag offset");
static_assert(sizeof(TargetRequest3d17c0<BSTArray<TESQuestTarget*>>) == 0x20, "Target request size");

// The storage of an allocator, without a type.
inline void* GetStorage(const BSTArrayHeapAllocator& a_allocator) { return a_allocator._data; }

// The index of a target in the array, or kNotFound. It reads the storage through the allocator, which BSTArray::Find of the included header does not.
inline std::uint32_t FindTarget(const BSTArray<TESQuestTarget*>& a_targets, const TESQuestTarget* a_target)
{
    std::uint32_t       found = a_targets.kNotFound;
    const std::uint32_t count = a_targets.size();
    for (std::uint32_t i = 0; i < count && found == a_targets.kNotFound; ++i) {
        if (static_cast<TESQuestTarget**>(GetStorage(a_targets))[i] == a_target) {
            found = i;
        }
    }
    return found;
}

void Function3dd910(BGSQuestObjective* a_objective, TargetRequest3d17c0<BSTArray<TESQuestTarget*>>* a_request);  // compared: 0x3dd910
