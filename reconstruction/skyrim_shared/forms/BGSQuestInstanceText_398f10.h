// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of the 2013 map through a named merged header; the pinned image listing).
// Code origin: written from the pinned image listing; the array loops follow CombatInventory::SaveGame in skyrim/ai/combat/CombatInventory_825510 of open pull request 4687 (commit bab1302e4c, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSQuestInstanceText, id, stringData, valueData, journalStage, journalStageItem, StringData, aliasID, fullNameFormID, GlobalValueData, global, value: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged headers BGSQuestInstanceText_399740.h, TESQuest_3d0390.h and TESQuest_3d8c50.h leave stringData as bytes, so the class is declared again
// TESGlobal: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the base is declared, which the merged BGSQuestInstanceText_399740.h leaves out; declared again for that reason
// BGSQuestInstanceText::SaveGame, a_buffer, GetStringData, GetValueData, count, i, text, entry: GUESS(low); the caller, 0x3d1ec0, saves the instance data array of a quest with it
// SaveVariable639cd0, a_value: GUESS(low); BGSSaveGameBuffer::SaveVariable in the merged header BGSSaveGameBuffer.h
// SaveFormID639a80, a_formID, a_metaData: GUESS(low); BGSSaveGameBuffer::SaveFormID in the merged header BGSSaveGameBuffer_639a80.h
// BSTArray, BGSSaveGameBuffer, TESForm, SaveForm, SaveValue: from bscore/BSTArray_73c7e0.h and skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, labelled there
// Adapted bodies: the array loops and the array getters, from CombatInventory::SaveGame, GetItems and GetForms0B0 in skyrim/ai/combat/CombatInventory_825510 of open pull request 4687 (commit bab1302e4c, same contributor, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_73c7e0.h"
#include "../saveload/BGSSaveGameBuffer_17ad80.h"

// guess: writes a number in as few bytes as it needs. A free function, because the included buffer header does not declare it.
void SaveVariable639cd0(BGSSaveGameBuffer* a_buffer, std::uint32_t a_value);  // compared callee: 0x639cd0

// guess: writes a form ID in its short form. A free function for the same reason.
void SaveFormID639a80(BGSSaveGameBuffer* a_buffer, std::uint32_t a_formID, std::uint32_t a_metaData);  // compared callee: 0x639a80

class TESGlobal : public TESForm
{
};

// What a running quest keeps of one of its instances for its texts.
struct BGSQuestInstanceText
{
    struct StringData
    {
        std::uint32_t aliasID;         // 00
        std::uint32_t fullNameFormID;  // 04
    };
    static_assert(sizeof(StringData) == 0x8, "BGSQuestInstanceText::StringData size");

    struct GlobalValueData
    {
        TESGlobal* global;  // 00
        float      value;   // 08
    };
    static_assert(offsetof(GlobalValueData, value) == 0x08, "BGSQuestInstanceText::GlobalValueData::value offset");
    static_assert(sizeof(GlobalValueData) == 0x10, "BGSQuestInstanceText::GlobalValueData size");

    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x398f10

    // The arrays that are saved.
    const BSTArray<StringData>*      GetStringData() const { return &stringData; }
    const BSTArray<GlobalValueData>* GetValueData() const { return &valueData; }

    std::uint32_t             id;                // 00
    BSTArray<StringData>      stringData;        // 08
    BSTArray<GlobalValueData> valueData;         // 20
    std::uint16_t             journalStage;      // 38
    std::int8_t               journalStageItem;  // 3A
};
static_assert(offsetof(BGSQuestInstanceText, stringData) == 0x08, "BGSQuestInstanceText::stringData offset");
static_assert(offsetof(BGSQuestInstanceText, valueData) == 0x20, "BGSQuestInstanceText::valueData offset");
static_assert(offsetof(BGSQuestInstanceText, journalStage) == 0x38, "BGSQuestInstanceText::journalStage offset");
static_assert(offsetof(BGSQuestInstanceText, journalStageItem) == 0x3A, "BGSQuestInstanceText::journalStageItem offset");
static_assert(sizeof(BGSQuestInstanceText) == 0x40, "BGSQuestInstanceText size");
