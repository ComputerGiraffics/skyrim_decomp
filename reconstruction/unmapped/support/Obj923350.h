// Source exposure: mixed (pinned image listing and image RTTI, CrashLogger PDB names and shared headers with community declarations and sibling credits).
// Code origin: reconstruction with message box setup adapted from skyrim/interface/ConstructibleObjectMenu_920e30.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj923350, Function923350, Function924f20, Ask, a_menu, menu, events923350, exitPrompt, craftPrompt, missingText, button, text, data, handled, Callback, unk010, unk1A8, unk210: GUESS(low) STANDIN
// EnchantMenuCallback, EnchantMenuExitCallback, EnchantMenuCraftCallback: EXE_RTTI
// selected, currentCategory, craftItemPreview, exiting, sliderShown, UserEvents, Selections, cancel, xButton, yButton, Category_fc48b582: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: EnchantMenuCallback follows CreationConfirmCallback in skyrim/interface/ConstructibleObjectMenu_920e30.h (MIT).
#pragma once
#include "skyrim/interface/ConstructibleObjectMenu_920e30.h"
#include "generated/crashlogger_pdb/types/UserEvents.h"
#include "generated/crashlogger_pdb/types/Selections.h"
#include "generated/crashlogger_pdb/types/Category_fc48b582.h"

extern UserEvents* events923350;  // 0x32048d0
extern const char* exitPrompt;  // 0x20aff50
extern const char* craftPrompt;  // 0x20aff68
extern const char* missingText;  // 0x20b0058
class InventoryEntryData;

// Partial EnchantConstructMenu. The shared view in EnchantConstructMenu_921de0.h
// does not expose the selected entries or the two menu flags.
struct Obj923350 : FxDelegateHandler
{
    struct EnchantMenuCallback : IMessageBoxCallback
    {
        // Keep the menu alive until the dialog releases its callback.
        explicit EnchantMenuCallback(Obj923350* a_menu)
        {
            a_menu->AddRef();
            menu = a_menu;
        }
        ~EnchantMenuCallback() override;
        Obj923350* menu;
    };

    struct EnchantMenuExitCallback : EnchantMenuCallback
    {
        using EnchantMenuCallback::EnchantMenuCallback;
        ~EnchantMenuExitCallback() override;
        void Run(Message) override;
    };

    struct EnchantMenuCraftCallback : EnchantMenuCallback
    {
        using EnchantMenuCallback::EnchantMenuCallback;
        ~EnchantMenuCraftCallback() override;
        void Run(Message) override;
    };

    bool Function923350(const BSFixedString_char_83b572b4& button);
    void Function924f20();  // 0x924f20

    std::uint8_t unk010[0x160];
    Selections selected;  // 170
    InventoryEntryData* craftItemPreview;  // 1A0
    std::uint8_t unk1A8[0x64];
    Category_fc48b582 currentCategory;  // 20C
    std::uint8_t unk210[0xC];
    bool exiting;  // 21C
    bool sliderShown;  // 21D
};
static_assert(offsetof(Obj923350, sliderShown) == 0x21D, "enchant menu flags");
