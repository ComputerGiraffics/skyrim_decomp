// Source exposure: mixed (pinned image listing and image RTTI, CrashLogger PDB names and shared headers with community declarations and sibling credits).
// Code origin: reconstruction with message box setup adapted from skyrim/interface/ConstructibleObjectMenu_920e30.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x923350 Obj923350::Function923350
// Adapted bodies: Ask follows skyrim/interface/ConstructibleObjectMenu_920e30.cpp (MIT).
// CI hash: 0x923350 ?Function923350@Obj923350@@QEAA_NAEBUBSFixedString_char_83b572b4@@@Z
#include "Obj923350.h"

// Queue a two-button confirmation for the selected menu action.
template <class Callback>
static inline void Ask(Obj923350* menu, const char* const& text)
{
    // The original uses the common allocation entry at 0x10b9f0 for both objects
    // and fills the prompt without checking for allocation failure.
    auto* data = ::new MessageBoxData();
    data->bodyText.Set(text, 0);
    data->buttonText.AddText(g_buttonText20abc90);
    data->buttonText.AddText(g_buttonText20abca8);
    data->callback = ::new Callback(menu);
    data->type = kMessageBoxType;
    data->unk48 = kMessageBoxUnk48;
    QueueMessageBox962a90(data);
}

// Handle cancel, craft and rename outside the magnitude slider.
bool Obj923350::Function923350(const BSFixedString_char_83b572b4& button)
{
    bool handled = sliderShown;
    if (!handled) {
        if (button._data == events923350->cancel._data && !exiting &&
            (selected.item._ptr || selected.soulGem._ptr || selected.effects._size)) {
            Ask<EnchantMenuExitCallback>(this, exitPrompt);
            exiting = true;
            return true;
        }
        if (button._data == events923350->xButton._data && currentCategory != Category_fc48b582::Disenchant) {
            if (selected.item._ptr && selected.soulGem._ptr && selected.effects._size) {
                Ask<EnchantMenuCraftCallback>(this, craftPrompt);
            } else {
                ShowNotification991a30(missingText, nullptr, true);
                Function5e9ae0()->PlayMenuSound();
            }
            return true;
        }
        if (button._data == events923350->yButton._data && selected.item._ptr && selected.soulGem._ptr &&
            selected.effects._size && craftItemPreview && currentCategory != Category_fc48b582::Disenchant) {
            Function924f20();
            handled = true;
        }
    }
    return handled;
}
