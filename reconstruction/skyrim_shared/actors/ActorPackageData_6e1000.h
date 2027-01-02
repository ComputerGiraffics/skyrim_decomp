// Source exposure: mixed (project and community headers, FNV and Fallout 3 sibling sources and Fallout 4 symbol names through those headers, the pinned image listing).
// Code origin: original package factory, with the shared base declaration from ActorPackage_6e08a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorPackageData: EXE_RTTI STANDIN; the shared base and slot order come from the original ActorPackage_6e08a0.h
// ActorPackageData::SaveGame, ActorPackageData::LoadGame: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/ActorPackageData.h:16
// TESPackage, PACKAGE_PROCEDURE_TYPE, packData, packType, kNone, kEscort, kSandbox, kPatrol, kGuard, kUseWeapon, kPackage, kUnk44: from skyrim/ai/TESPackage_49e750.h, labelled there
// BGSSaveGameBuffer, BGSLoadGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in skyrim_shared/actors/ActorPackage_6e08a0.h
// ActorPackageData::GetType, Slot02, Slot03, Slot04, ActorPackageData::CreateData, ActorPackageData::CreateDataOfType, a_package, a_buffer: GUESS(low); from the original ActorPackage_6e08a0.h
// kPackageDataContext, type, context, data, a_type, a_size: GUESS(low); the two parameters are the package type number and allocation size
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h, labelled there
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); from bscore/AutoMemContext.h, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 via bscore/AutoMemContext.h
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bscore/MemoryManager.h, labelled there
// MemoryManager::Instance: SYMBOLS(fo4-pdb); from bscore/MemoryManager.h, labelled there
// Obj7b9460, Obj7b9460::unk08, Obj7b9460::unk28: from unmapped/support/Obj7b9460.h, labelled there; Obj4a2100, Obj4a2100::unk08: from unmapped/support/Obj4a2100.h, labelled there
// SandBoxActorPackageData, SandBoxActorPackageData::unk28: from skyrim/ai/SandBoxActorPackageData_7bd5e0.h, labelled there; PatrolActorPackageData: from skyrim/ai/PatrolActorPackageData_7bc590.h, labelled there
// GuardActorPackageData: from skyrim/ai/GuardActorPackageData_7bbb50.h, labelled there; CustomActorPackageData, CustomActorPackageData::unk20: from skyrim/ai/CustomActorPackageData_7b8cb0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class TESPackage;
class BGSSaveGameBuffer;
class BGSLoadGameBuffer;

// Package-specific state that follows an actor through a save and load.
class ActorPackageData
{
public:
    // Comes from the game's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    virtual ~ActorPackageData();                         // 00, external: 0x6e0fe0
    virtual std::int32_t GetType();                      // 01
    virtual void         Slot02();                       // 02
    virtual void         Slot03();                       // 03
    virtual void         Slot04();                       // 04
    virtual void         SaveGame(BGSSaveGameBuffer* a_buffer);  // 05
    virtual void         LoadGame(BGSLoadGameBuffer* a_buffer);  // 06

    static ActorPackageData* CreateData(TESPackage* a_package);        // compared: 0x6e1000

    // Serves every type of package. ActorPackage::LoadGame calls it at 0x6e1210 when the package is missing.
    static ActorPackageData* CreateDataOfType(std::int32_t a_type);
};

static_assert(sizeof(ActorPackageData) == 0x08, "actor package data base size");
