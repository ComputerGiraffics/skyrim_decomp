// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of the 2013 map through a named merged header; the pinned image listing).
// Code origin: written from the pinned image listing; the array loops follow CombatInventory::SaveGame in skyrim/ai/combat/CombatInventory_825510 of open pull request 4687 (commit bab1302e4c, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x398f10 BGSQuestInstanceText::SaveGame
// CI hash: 0x398f10 ?SaveGame@BGSQuestInstanceText@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: the array loops and the array getters, from CombatInventory::SaveGame, GetItems and GetForms0B0 in skyrim/ai/combat/CombatInventory_825510 of open pull request 4687 (commit bab1302e4c, same contributor, MIT)
#include "BGSQuestInstanceText_398f10.h"

// Writes the ID, the alias and name form ID of every text entry, every global with its value, and the journal stage and item.
void BGSQuestInstanceText::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveValue(id);
    {
        // NOTE: original tests the pointer to the array, although the array is a member
        const std::uint32_t count = GetStringData() ? stringData._size : 0;
        SaveVariable639cd0(a_buffer, count);
        for (std::uint32_t i = 0; i < count; ++i) {
            const StringData& text = static_cast<const StringData*>(stringData._data)[i];
            a_buffer->SaveValue(text.aliasID);
            SaveFormID639a80(a_buffer, text.fullNameFormID, 0);
        }
    }
    {
        // NOTE: original tests the pointer to the array, although the array is a member
        const std::uint32_t count = GetValueData() ? valueData._size : 0;
        SaveVariable639cd0(a_buffer, count);
        for (std::uint32_t i = 0; i < count; ++i) {
            const GlobalValueData& entry = static_cast<const GlobalValueData*>(valueData._data)[i];
            a_buffer->SaveForm(entry.global, 0);
            a_buffer->SaveValue(entry.value);
        }
    }
    a_buffer->SaveValue(journalStage);
    a_buffer->SaveValue(journalStageItem);
}
