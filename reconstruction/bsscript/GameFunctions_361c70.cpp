// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x361c70 GameFunctions::SetObjectiveCompleted
// Adapted bodies: none
#include "GameFunctions_361c70.h"

// Reads a quest, an objective index and a flag. While the quest is not completed, a set flag marks the
// objective completed (shown if it was shown) unless it is already completed or failed, and a clear flag puts
// it back to dormant.
bool GameFunctions::SetObjectiveCompleted(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                       std::uint32_t& a_opcodeOffsetPtr)
{
    TESQuest*     quest;
    std::uint32_t index;
    std::uint32_t set;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &quest, &index, &set)) {
        return false;
    }
    if (quest) {
        BGSQuestObjective* const objective = quest->GetObjective(index);
        if (objective && !TestBit(quest->data.flags, QUEST_DATA::kCompletedBit)) {
            if (set) {
                const QUEST_OBJECTIVE_STATE state = objective->state;
                if (state < QUEST_OBJECTIVE_STATE::kCompleted || state > QUEST_OBJECTIVE_STATE::kFailedDisplayed) {
                    objective->Function39b500(static_cast<std::uint32_t>(
                        state == QUEST_OBJECTIVE_STATE::kDisplayed ? QUEST_OBJECTIVE_STATE::kCompletedDisplayed : QUEST_OBJECTIVE_STATE::kCompleted));
                }
            } else {
                objective->Function39b500(static_cast<std::uint32_t>(QUEST_OBJECTIVE_STATE::kDormant));
            }
        }
    }
    return true;
}
