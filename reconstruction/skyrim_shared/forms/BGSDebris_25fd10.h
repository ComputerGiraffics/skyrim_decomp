// Source exposure: mixed (community declarations; the executable's RTTI; sibling game-code declarations; sibling source fnv_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: written from the pinned image listing; the list type and its helpers are taken from pull request 4119, commit a9ff0c2244, skyrim_shared/extradata/ExtraWaterLightRefs_183f20.h (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSDebris::ClearData, after the merged unmapped/support/BGSDebris_25f3f0.cpp; BSSimpleList::Remove, from pull request 4119, commit a9ff0c2244, skyrim_shared/extradata/ExtraWaterLightRefs_183f20.h (same contributor, MIT), through skyrim_shared/world/TESRegionObjectList_2588d0.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdebris.cpp:501 (BGSDebris::~BGSDebris resembles it; found by the similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// TESForm, BGSPreloadable, BGSDebris, BGSDebrisData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// data, fileName, textureIDs, addons, percentage, flags, InitializeData, ClearData, Load, a_mod, TESFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDebris::Function25fd10: GUESS(low); placeholder name, the owner follows from the list offset and from its place among the merged functions of the class
// Slot01, Slot02, Slot03: GUESS(low); virtual slots whose names are not needed here
// TESForm::unk08, a_debris, debris, ownedName: GUESS(low)
// BSSimpleList, RemoveAll, Remove: from skyrim_shared/world/TESRegionObjectList_2588d0.h, labelled there; RemoveAll for this element type is the callee at 0x260200, which the merged unmapped/support/Obj260200.h declares on a stand-in node
// BSTArray, MemoryManager: from bscore/BSTArray.h and bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../bscore/MemoryManager.h"
#include "../world/TESRegionObjectList_2588d0.h"

struct BGSDebrisData
{
    std::int8_t             percentage;  // 00
    std::uint8_t            flags;       // 01
    const char*             fileName;    // 08
    BSTArray<std::uint32_t> textureIDs;  // 10
    BSTArray<std::uint32_t> addons;      // 28
};
static_assert(offsetof(BGSDebrisData, fileName) == 0x8, "BGSDebrisData::fileName offset");
static_assert(offsetof(BGSDebrisData, textureIDs) == 0x10, "BGSDebrisData::textureIDs offset");
static_assert(offsetof(BGSDebrisData, addons) == 0x28, "BGSDebrisData::addons offset");
static_assert(sizeof(BGSDebrisData) == 0x40, "BGSDebrisData size");

class TESFile;

class TESForm
{
public:
    virtual ~TESForm();                 // 00
    virtual void Slot01();              // 01
    virtual void Slot02();              // 02
    virtual void Slot03();              // 03
    virtual void InitializeData();      // 04
    virtual void ClearData();           // 05
    virtual bool Load(TESFile* a_mod);  // 06

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSPreloadable
{
public:
    virtual ~BGSPreloadable();  // 00
};

class BGSDebris : public TESForm, public BGSPreloadable
{
public:
    // Frees the entries. Not compared here.
    ~BGSDebris() override { ClearData(); }  // 00

    // Frees every entry with its file name and empties the list. The merged unmapped/support/BGSDebris_25f3f0.cpp
    // matches the separate copy of this function.
    void ClearData() override  // 05
    {
        while (!data.IsEmpty()) {
            BGSDebrisData* const debris = data.m_item;
            if (debris) {
                char* const ownedName = const_cast<char*>(debris->fileName);
                MemoryManager::Instance().Deallocate(ownedName, false);
                delete debris;
            }
            data.RemoveHead(nullptr, nullptr);
        }
    }

    void Function25fd10(BGSDebrisData* a_debris);  // compared: 0x25fd10

    BSSimpleList<BGSDebrisData*> data;  // 28
};
static_assert(offsetof(BGSDebris, data) == 0x28, "BGSDebris::data offset");
static_assert(sizeof(BGSDebris) == 0x38, "BGSDebris size");
