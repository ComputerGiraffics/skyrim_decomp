// Source exposure: mixed (the pinned image listing, community headers, CrashLogger PDB names, sibling symbols and the public and private Fallout 4 siblings through shared headers).
// Code origin: original; the table walk follows bscore/BSTHashMap_3d5c70.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x765720 SinkMap_765720::Dispatch
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
#include "SinkMap_765720_765720.h"

namespace
{
    using QuestMap = BSTHashMap<TESQuest*, SinkMap_765720::TargetArray*>;
    using HeldTarget = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
}

// Requests paths for quest targets that match the reference or its inventory and pass their conditions.
BSContainer::ForEachResult SinkMap_765720::Dispatch(Event_74ad20& a_event)
{
    auto it = QuestMap::BeginImpl(table);
    const auto last = QuestMap::EndImpl(table);
    auto result = BSContainer::ForEachResult::kContinue;
    while (it != last && result == BSContainer::ForEachResult::kContinue) {
        auto* targets = it.GetValue();
        auto* quest = it.pCurr->GetKey();
        Function4a6710(&a_event.data, quest);
        for (auto current = targets->begin(); current != targets->end(); ++current) {
            TESQuestTarget* target = *current;
            if (target) {
                const HeldTarget reference(target->GetTargetReference(true, quest));
                a_event.data.actionRef = reference.get();
                const bool sameReference = reference.get() == a_event.ref;
                bool accepted;
                if (!sameReference && reference) {
                    auto* inventory = a_event.ref->GetInventoryChanges();
                    accepted = inventory && inventory->Check2343b0(reference->formID);
                } else {
                    accepted = sameReference;
                }
                if (accepted && target->conditions.IsTrue(a_event.data)) {
                    auto* player = g_unk_3230778;
                    player->Function74b720(reference.get(), &target->teleportPath, target->Function3e2ba0());
                }
            }
        }
        result = a_event.hasRef;
        ++it;
    }
    return result;
}
