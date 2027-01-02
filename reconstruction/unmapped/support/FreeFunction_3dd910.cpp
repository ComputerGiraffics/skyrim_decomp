// Source exposure: mixed (community headers, CrashLogger names, Fallout 3 and Fallout 4 sibling sources through the included headers and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and project declarations; the body follows the merged unmapped/support/FreeFunction_3dd6b0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3dd910 Function3dd910
// Adapted bodies: Function3dd910 follows Function3dd6b0 in the merged unmapped/support/FreeFunction_3dd6b0.cpp; FindTarget follows BSTArray::Find in the merged bscore/BSTArray_ce0980.h (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_6_o2.cpp:479 (FindTarget via BSTArray::Find, CC0-1.0)
#include "FreeFunction_3dd910.h"

// Updates the displayed targets and requests paths for missing targets or an explicit refresh.
void Function3dd910(BGSQuestObjective* a_objective, TargetRequest3d17c0<BSTArray<TESQuestTarget*>>* a_request)
{
    constexpr std::int8_t kDisplayed = 1;
    for (std::uint32_t i = 0; i < a_objective->numTargets; ++i) {
        TESQuestTarget* target = a_objective->targets[i];
        if (target && a_request->objective) {
            Result_4a6710 params;
            NiPointer<TESObjectREFR> reference;
            BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(target->GetTargetReference(true, a_request->quest), reference);
            params.actionRef = reference.get();
            Function4a6710(&params, a_request->quest);

            const bool refresh = a_request->flag;
            if (a_request->objective->state == kDisplayed && target->conditions.IsTrue(params)) {
                auto& targets = *a_request->targets;
                const bool missing = FindTarget(targets, target) == targets.kNotFound;
                if (missing) {
                    targets.Add(target);
                }
                if (missing || refresh) {
                    TeleportPath* path = &target->teleportPath;
                    PlayerCharacter* player = g_player3230778;
                    player->Function74b720(params.actionRef, path, target->Function3e2ba0());
                }
            } else {
                const std::uint32_t index = FindTarget(*a_request->targets, target);
                if (index != BSTArray<TESQuestTarget*>::kNotFound) {
                    RemoveTarget(*a_request->targets, index);
                }
            }
        }
        // NOTE: original ends the walk by advancing the index to the count if the objective is cleared.
        if (!a_request->objective) {
            i = a_objective->numTargets;
        }
    }
}
