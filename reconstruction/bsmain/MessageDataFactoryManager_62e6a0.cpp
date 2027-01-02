// Source exposure: mixed (the pinned image listing; the image's run-time type information, community declarations, AddressLibraryDatabase, CrashLogger PDB, Fallout 4 PDB and 2013 map names and the public Fallout 4 and Fallout 3 sibling decompilations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the manager and the search of its table come from bssystem/BSTCreateFactoryManager_81cd0.h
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
    if (MessageDataFactory::GetSingleton()->creators.GetAt(a_name, creator) && creator) {
        data = creator->Create();
    }
    return data;
}
