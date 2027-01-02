// Source exposure: mixed (community declarations; the pinned image listing; through the included headers, the public Fallout 4 sibling decompilation, sibling game-code names, sibling symbol data and 2013 map names, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the map and its table are the merged ones of bscore/BSTHashMap_3d90a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140374670.cpp:328 resembles BSTHashMap::GetAt (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none; the lookup in the menu map is the merged PointerMapTable::GetValue
// UI, IMenu, FxDelegateHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// UIMenuEntry, menu, create, kCustomRendering: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// menuMap, processMessagesLock, numPausesGame, numItemMenus, numDisablePauseMenu, numAllowSaving, numDontHideCursorWhenTopmost, numCustomRendering: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Accept, CallbackProcessor, a_processor, GFxMovieView, FxDelegate, uiMovie, depthPriority, menuFlags, inputContext, fxDelegate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_menuName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UI::Function116b6e0, a_flag: GUESS(low); as in the merged skyrim/interface/UIMessage.h
// IMenu::Function116f0e0: GUESS(low); as in the merged skyrim/interface/IMenu_116f0e0.h
// UI::Function116b9c0, Create_t, unk000, entry, hasFlag: GUESS(low)
// BSTHashMap, GetAt, a_key, a_value, table, GetValue, SetAt: from bscore/BSTHashMap_3d90a0.h, labelled there
// BSFixedString, BSSpinLock, GPtr, GRefCountImpl: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString_95fb80.h"
#include "bscore/BSSpinLock.h"
#include "bscore/BSTHashMap_3d90a0.h"
#include "thirdparty/scaleform/GPtr_df3430.h"
#include "thirdparty/scaleform/GRefCountImpl.h"

class CallbackProcessor;
class FxDelegate;
class GFxMovieView;

// Takes calls from a movie. Declared again together with IMenu, for the reason given there.
class FxDelegateHandler : public GRefCountImpl
{
public:
    ~FxDelegateHandler() override;                            // 00
    virtual void Accept(CallbackProcessor* a_processor) = 0;  // 01
};

// A menu of the game. Partial view: the virtual functions after Accept are left out. Declared again because the GPtr that comes with the
// merged skyrim/interface/IMenu.h declares neither a copy nor an assignment, so that its copies
// would not count as references, and the menu map makes copies.
class IMenu : public FxDelegateHandler
{
public:
    ~IMenu() override;                                     // 00
    void Accept(CallbackProcessor* a_processor) override;  // 01

    void Function116f0e0();  // callee at 0x116f0e0

    GPtr<GFxMovieView> uiMovie;        // 10
    std::int8_t        depthPriority;  // 18
    std::uint32_t      menuFlags;      // 1C
    std::uint32_t      inputContext;   // 20
    GPtr<FxDelegate>   fxDelegate;     // 28
};
static_assert(offsetof(IMenu, menuFlags) == 0x1C, "IMenu::menuFlags offset");
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

// The IMenu flag of a menu that does its own rendering.
constexpr std::uint32_t kCustomRendering = 1 << 15;

// A registered menu: the open instance, if there is one, and the function that makes it. Declared again because the GPtr of the merged
// skyrim/interface/MenuManager_1169530.h, the one of IMenu.h, does not count its copies as references.
struct UIMenuEntry
{
    using Create_t = IMenu*();

    // An entry without a menu and without a function.
    UIMenuEntry() : create(nullptr) {}

    GPtr<IMenu> menu;    // 00
    Create_t*   create;  // 08
};
static_assert(sizeof(UIMenuEntry) == 0x10, "UIMenuEntry size");

// Copies out the entry of a menu name; tells whether the name is registered.
// noinline: own body at 0x116cda0; the image calls it out of line
template <> __declspec(noinline) inline bool BSTHashMap<BSFixedString, UIMenuEntry>::GetAt(const BSFixedString& a_key, UIMenuEntry& a_value) const
{
    return table.GetValue(a_key, a_value);
}

// The menus of the game. Partial view: the bases and the menu stack before the map, and the members after the counters, are left out.
// Declared again because the merged MenuManager_1169070.h, the only view with numCustomRendering, lacks the functions compared here and brings
// the GPtr of IMenu.h; the UI of UIMessage.h shows neither the map nor that counter.
class UI
{
public:
    void Function116b6e0(const BSFixedString& a_menuName, bool a_flag);  // compared: 0x116b6e0
    void Function116b9c0(const BSFixedString& a_menuName);               // compared: 0x116b9c0

    std::uint8_t                           unk000[0x128];                 // 000
    BSTHashMap<BSFixedString, UIMenuEntry> menuMap;                       // 128
    BSSpinLock                             processMessagesLock;           // 158
    std::uint32_t                          numPausesGame;                 // 160
    std::uint32_t                          numItemMenus;                  // 164
    std::uint32_t                          numDisablePauseMenu;           // 168
    std::uint32_t                          numAllowSaving;                // 16C
    std::uint32_t                          numDontHideCursorWhenTopmost;  // 170
    std::uint32_t                          numCustomRendering;            // 174
};
static_assert(offsetof(UI, menuMap) == 0x128, "UI::menuMap offset");
static_assert(offsetof(UI, numCustomRendering) == 0x174, "UI::numCustomRendering offset");
