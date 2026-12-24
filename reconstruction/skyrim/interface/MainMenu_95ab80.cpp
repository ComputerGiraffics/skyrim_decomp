// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the argument list comes from skyrim/interface/FreeFunction_991670.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x95ab80 MainMenu::Function95ab80
// CI hash: 0x95ab80 ?Function95ab80@MainMenu@@SAXXZ
// Adapted bodies: none
#include "MainMenu_95ab80.h"

// Asks the main menu's movie to confirm a new game. The text depends on a check of the loaded data, presumably
// whether mods are in use.
void MainMenu::Function95ab80()
{
    FxResponseArgs<1> args;
    if (Function1bfa00(g_dataHandler219ded8, false)) {
        args.Add(g_confirmText20ae8a0);
    } else {
        args.Add(g_confirmText20ae3d8);
    }
    // NOTE: original uses the menu without a null check
    FxDelegate::Invoke(g_target3258220->uiMovie.get(), kMethodName197bad8, args);
}
