// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations, CrashLogger PDB names, Fallout 4 PDB names, 2013 map names, sibling game-code names and the public Fallout 4 sibling decompilation through the included headers).
// Code origin: original reconstruction from the pinned image listing; the manager's storage and its search come from skyrim_shared/refs/AutoRegisterCreator_a46f0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MessageDataFactoryManager, MessageDataFactoryManager::Create, IUIMessageData: from skyrim/interface/UIMessageQueue.h, labelled there
// BSTCreateFactoryManager: EXE_RTTI; the manager is declared with its storage here, which AutoRegisterFactory.h leaves out
// CreatorMap_a46f0, GetFactoryManager, GetAt, factories, InterfaceType, KeyType: from skyrim_shared/refs/AutoRegisterCreator_a46f0.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// MessageDataFactory: GUESS(low)
#pragma once

#include "bscore/BSFixedString.h"
#include "skyrim/interface/UIMessageQueue.h"
#include "skyrim_shared/refs/AutoRegisterCreator_a46f0.h"

// The creators of message payloads by name, with room for 16 entries.
template <>
class BSTCreateFactoryManager<BSFixedString, IUIMessageData, 16>
{
public:
    typedef IUIMessageData InterfaceType;
    typedef BSFixedString  KeyType;

    CreatorMap_a46f0<KeyType, IBSTCreator<IUIMessageData>, 16> factories;  // 000
};
typedef BSTCreateFactoryManager<BSFixedString, IUIMessageData, 16> MessageDataFactory;
static_assert(sizeof(MessageDataFactory) == 0x1A8, "manager size");
