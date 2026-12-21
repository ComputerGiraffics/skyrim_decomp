// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::SetObjectiveCompleted: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::SetObjectiveCompleted
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESQuest, TESQuest::data, QUEST_DATA, QUEST_DATA::flags, BGSQuestObjective, BGSQuestObjective::state, QUEST_OBJECTIVE_STATE, QUEST_OBJECTIVE_STATE::kDormant, QUEST_OBJECTIVE_STATE::kDisplayed, QUEST_OBJECTIVE_STATE::kCompleted, QUEST_OBJECTIVE_STATE::kCompletedDisplayed: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data at 0xD8 with flags at 0x4 (RE/T/TESQuest.h), state at 0x1F, the states in RE/Q/QuestObjectiveStates.h; only the members the compared code uses are declared
// TESQuest::GetObjective: CRASHLOGGER_PDB(59818@2026.10.24)
// QUEST_DATA::kCompletedBit: GUESS(low); the bit number of CommonLibSSE-NG's QuestFlag::kCompleted (RE/T/TESQuest.h)
// BGSQuestObjective::Function39b500, a_state: GUESS(low); the merged unit bsscript/TESQuest_382a60.h uses the same name
// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value (docs/matching-cookbook.md, rule 16); the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h declares the same helper
// TESQuest::unk00, QUEST_DATA::unk00, BGSQuestObjective::unk00, a_index, a_flags, a_bit, quest, index, set: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check on the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

enum class QUEST_OBJECTIVE_STATE : std::uint8_t
{
    kDormant = 0,
    kDisplayed = 1,
    kCompleted = 2,
    kCompletedDisplayed = 3,
    kFailed = 4,
    kFailedDisplayed = 5
};

class BGSQuestObjective
{
public:
    void Function39b500(std::uint32_t a_state);  // compared callee: 0x39b500

    std::uint8_t          unk00[0x1F];  // 00
    QUEST_OBJECTIVE_STATE state;        // 1F
};
static_assert(offsetof(BGSQuestObjective, state) == 0x1F, "BGSQuestObjective::state offset");

struct QUEST_DATA
{
    static constexpr std::uint32_t kCompletedBit = 1;

    std::uint8_t  unk00[0x4];  // 0
    std::uint16_t flags;       // 4
};

class TESQuest
{
public:
    BGSQuestObjective* GetObjective(std::uint32_t a_index);  // compared callee: 0x3cff90

    std::uint8_t unk00[0xD8];  // 00
    QUEST_DATA   data;         // D8
};
static_assert(offsetof(TESQuest, data.flags) == 0xDC, "TESQuest::data.flags offset");

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class GameFunctions
{
public:
    static bool SetObjectiveCompleted(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);
};
