// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations, Fallout 4 PDB names, 2013 map names, sibling game-code names and the public Fallout 4 sibling decompilation through the included headers).
// Code origin: original reconstruction from the pinned image listing; the manager's storage and its search come from skyrim_shared/refs/AutoRegisterCreator_a46f0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IProcedureTreeItem, BSTCreateFactoryManager: EXE_RTTI; the manager is declared with its storage here, which AutoRegisterFactory.h leaves out
// CreatorMap_a46f0, GetFactoryManager, GetAt, factories, InterfaceType, KeyType: from skyrim_shared/refs/AutoRegisterCreator_a46f0.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// CreateTreeItem48d100: GUESS(low); as in the merged skyrim/ai/TESCustomPackageData_49f9a0.h
// ProcedureTreeItemFactoryManager, a_name: GUESS(low)
#pragma once

#include "../../bscore/BSFixedString.h"
#include "../../skyrim_shared/refs/AutoRegisterCreator_a46f0.h"

class IProcedureTreeItem;

// The creators of the items of a procedure tree by name, with room for 32 entries.
template <>
class BSTCreateFactoryManager<BSFixedString, IProcedureTreeItem, 32>
{
public:
    typedef IProcedureTreeItem InterfaceType;
    typedef BSFixedString      KeyType;

    CreatorMap_a46f0<KeyType, IBSTCreator<IProcedureTreeItem>, 32> factories;  // 000
};
typedef BSTCreateFactoryManager<BSFixedString, IProcedureTreeItem, 32> ProcedureTreeItemFactoryManager;
static_assert(sizeof(ProcedureTreeItemFactoryManager) == 0x328, "manager size");

// Makes an item of the kind that is registered under the name, or returns null for an unknown name.
IProcedureTreeItem* CreateTreeItem48d100(const BSFixedString& a_name);  // compared: 0x48d100
