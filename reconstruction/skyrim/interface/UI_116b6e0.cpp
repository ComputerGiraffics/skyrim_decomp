// Source exposure: mixed (community declarations; the pinned image listing; through the included headers, the public Fallout 4 sibling decompilation, sibling game-code names, sibling symbol data and 2013 map names, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the map and its table are the merged ones of bscore/BSTHashMap_3d90a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x116b6e0 UI::Function116b6e0
// 0x116b9c0 UI::Function116b9c0
// Adapted bodies: none; the lookup in the menu map is the merged PointerMapTable::GetValue
#include "UI_116b6e0.h"

// Switches custom rendering of an open menu on or off, and keeps the count of the menus that have it. Does nothing when the menu
// is not open or is in that state already.
void UI::Function116b6e0(const BSFixedString& a_menuName, bool a_flag)
{
    UIMenuEntry entry;
    menuMap.GetAt(a_menuName, entry);
    if (entry.menu) {
        const bool hasFlag = (entry.menu->menuFlags & kCustomRendering) > 0;
        if (hasFlag != a_flag) {
            if (a_flag) {
                entry.menu->menuFlags |= kCustomRendering;
                ++numCustomRendering;
            } else {
                entry.menu->menuFlags &= ~kCustomRendering;
                --numCustomRendering;
            }
        }
    }
}

// Lets go of the open instance of a menu and stores the entry without it, so that the menu stays registered.
// Function116f0e0 hands the instance to its FxDelegate first, presumably to unregister it there.
void UI::Function116b9c0(const BSFixedString& a_menuName)
{
    UIMenuEntry entry;
    menuMap.GetAt(a_menuName, entry);
    if (entry.menu) {
        entry.menu->Function116f0e0();
    }
    entry.menu = nullptr;
    menuMap.table.SetAt(a_menuName, entry);
}
