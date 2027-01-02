// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations, CrashLogger PDB names, Fallout 4 PDB names, 2013 map names, sibling game-code names and the public Fallout 4 sibling decompilation through the included headers).
// Code origin: original reconstruction from the pinned image listing; the manager's storage and its search come from skyrim_shared/refs/AutoRegisterCreator_a46f0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// creator, data: GUESS(low)
// 0x62e6a0 MessageDataFactoryManager::Create
// Adapted bodies: none here; the search of the table is in the included header
#include "MessageDataFactoryManager_62e6a0.h"

// Asks the creator that is registered under the name for a new payload. Gives null when there is none.
IUIMessageData* MessageDataFactoryManager::Create(const BSFixedString& a_name)
{
    IUIMessageData*              data = nullptr;
    IBSTCreator<IUIMessageData>* creator = nullptr;
    if (GetFactoryManager<MessageDataFactory>().factories.table.GetAt(a_name, creator) && creator) {
        data = creator->Create();
    }
    return data;
}
