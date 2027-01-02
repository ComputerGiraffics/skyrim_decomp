// Source exposure: mixed (the pinned image listing; the image's run-time type information, community declarations, AddressLibraryDatabase, CrashLogger PDB, Fallout 4 PDB and 2013 map names and the public Fallout 4 and Fallout 3 sibling decompilations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the manager and the search of its table come from bssystem/BSTCreateFactoryManager_81cd0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MessageDataFactoryManager, MessageDataFactoryManager::Create, IUIMessageData: from skyrim/interface/UIMessageQueue.h; BSTCreateFactoryManager_81cd0: from bssystem/BSTCreateFactoryManager_81cd0.h; BSFixedString: from bscore/BSFixedString.h; labelled there
// MessageDataFactory: GUESS(low)
#pragma once

#include "bscore/BSFixedString.h"
#include "bssystem/BSTCreateFactoryManager_81cd0.h"
#include "skyrim/interface/UIMessageQueue.h"

// The creators of message payloads by name, with room for 16 entries.
typedef BSTCreateFactoryManager_81cd0<IUIMessageData, 16> MessageDataFactory;
static_assert(sizeof(MessageDataFactory) == 0x1A8, "manager size");
