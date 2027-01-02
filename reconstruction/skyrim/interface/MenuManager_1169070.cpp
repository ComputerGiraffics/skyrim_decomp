// Source exposure: mixed (pinned image listing and shared headers with community declarations and sibling credits).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1169070 MenuManager::MenuManager
// Adapted bodies: none
// CI hash: 0x1169070 ??0MenuManager@@QEAA@XZ
#include "MenuManager_1169070.h"

// Prepare menu events, per-menu counters and the two UI singletons.
MenuManager::MenuManager() :
    numPausesGame(0), numItemMenus(0), numDisablePauseMenu(0), numAllowSaving(0),
    numDontHideCursorWhenTopmost(0), numCustomRendering(0), modal(false),
    menuSystemVisible(true), closingAllMenus(false)
{
    AutoMemContext context(0x46);
    UIMessageQueue::Get();
    if (!Cursor::current) {
        Cursor::current = ::new (Cursor::storage) Cursor;
    }
}
