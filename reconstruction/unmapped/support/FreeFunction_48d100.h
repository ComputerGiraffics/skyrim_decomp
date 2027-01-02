// Source exposure: mixed (the pinned image listing; the image's run-time type information, community declarations, 2013 map names and the public Fallout 4 sibling decompilation through the included headers).
// Code origin: original reconstruction from the pinned image listing; the manager and the search of its table come from bssystem/BSTCreateFactoryManager_81cd0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IProcedureTreeItem: EXE_RTTI; only its name is used
// BSTCreateFactoryManager_81cd0: from bssystem/BSTCreateFactoryManager_81cd0.h; BSFixedString: from bscore/BSFixedString.h; labelled there
// CreateTreeItem48d100: GUESS(low); as in the merged skyrim/ai/TESCustomPackageData_49f9a0.h
// ProcedureTreeItemFactoryManager, a_name: GUESS(low)
#pragma once

#include "../../bscore/BSFixedString.h"
#include "../../bssystem/BSTCreateFactoryManager_81cd0.h"

class IProcedureTreeItem;

// The creators of the items of a procedure tree by name, with room for 32 entries.
// The merged skyrim/ai/BGSProcedureTreeBranch_48a990.h describes the same manager as TreeItemFactory.
typedef BSTCreateFactoryManager_81cd0<IProcedureTreeItem, 32> ProcedureTreeItemFactoryManager;
static_assert(sizeof(ProcedureTreeItemFactoryManager) == 0x328, "manager size");

// Makes an item of the kind that is registered under the name, or returns null for an unknown name.
IProcedureTreeItem* CreateTreeItem48d100(const BSFixedString& a_name);  // compared: 0x48d100
