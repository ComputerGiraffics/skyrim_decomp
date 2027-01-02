// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations, Fallout 4 PDB names, 2013 map names, sibling game-code names and the public Fallout 4 sibling decompilation through the included headers).
// Code origin: original reconstruction from the pinned image listing; the manager's storage and its search come from skyrim_shared/refs/AutoRegisterCreator_a46f0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// creator, item: GUESS(low)
// 0x48d100 CreateTreeItem48d100
// Adapted bodies: none here; the search of the table is in the included header
#include "FreeFunction_48d100.h"

// Asks the creator that is registered under the name for a new item. Gives null when there is none.
IProcedureTreeItem* CreateTreeItem48d100(const BSFixedString& a_name)
{
    IProcedureTreeItem*              item = nullptr;
    IBSTCreator<IProcedureTreeItem>* creator = nullptr;
    if (GetFactoryManager<ProcedureTreeItemFactoryManager>().factories.table.GetAt(a_name, creator) && creator) {
        item = creator->Create();
    }
    return item;
}
