// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its run-time type information; community declarations; bscore/MemoryManager.h, skyrim_shared/forms/ConcreteFormFactory.h, skyrim_shared/magic/AlchemyItem_1457e0.h labelled there).
// Code origin: adapted from this project's reconstructions of 0x29e460 (skyrim_shared/forms/BGSLocationRefType_29e460.cpp) and 0x1457e0 (skyrim_shared/magic/AlchemyItem_1457e0.cpp).
// Adapted bodies: AlchemyItem145480::operator new, from skyrim_shared/forms/BGSLocationRefType_29e460.h; the constructor, from skyrim_shared/magic/AlchemyItem_1457e0.cpp (this project)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConcreteFormFactory: EXE_RTTI
// AlchemyItem145480, kAlchemyItem145480, size, data, messageIcon: GUESS(low)
// Allocate, Instance, MemoryManager: from bscore/MemoryManager.h, labelled there
// AlchemyItemData_1457e0, BGSDestructibleObjectForm_1457e0, BGSEquipType_1457e0, BGSMessageIcon_1457e0, BGSPickupPutdownSounds_1457e0, MagicItem_1457e0, TESIcon_1457e0, TESModelTextureSwap_1457e0, TESWeightForm_1457e0, addictionChance, addictionItem, consumptionSound, costOverride, flags: from skyrim_shared/magic/AlchemyItem_1457e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../skyrim_shared/forms/ConcreteFormFactory.h"
#include "../../skyrim_shared/magic/AlchemyItem_1457e0.h"

// The form type of an alchemy item.
constexpr std::uint8_t kAlchemyItem145480 = 0x2E;

// AlchemyItem as its factory builds it, with the constructor in view.
class AlchemyItem145480 :
    public MagicItem_1457e0,
    public TESModelTextureSwap_1457e0,
    public TESIcon_1457e0,
    public BGSMessageIcon_1457e0,
    public TESWeightForm_1457e0,
    public BGSEquipType_1457e0,
    public BGSDestructibleObjectForm_1457e0,
    public BGSPickupPutdownSounds_1457e0
{
public:
    // Takes the memory from the game's heap.
    static void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    // Builds an empty alchemy item.
    inline AlchemyItem145480()
    {
        formType = kAlchemyItem145480;
        data.costOverride = -1;
        data.flags = 0;
        data.addictionItem = nullptr;
        data.addictionChance = 0.0f;
        data.consumptionSound = nullptr;
        InitializeData_1500b0();
    }

    ~AlchemyItem145480() override;

    AlchemyItemData_1457e0 data;         // 138
    TESIcon_1457e0         messageIcon;  // 158
};
static_assert(sizeof(AlchemyItem145480) == 0x168, "AlchemyItem145480 size");
