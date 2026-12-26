// Source exposure: mixed (the pinned image listing and its virtual table names; CommonLibSSE-NG declarations and sibling declarations through Obj7c0290.h and the headers it includes; run-time type information); bscore/BSTArray.h, skyrim_shared/forms/TESEffectShader_26d350.h labelled there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x26d350 (skyrim_shared/forms/TESEffectShader_26d350.h).
// SpectatorPackage: EXE_RTTI STANDIN; declared again because the merged one (skyrim/ai/SpectatorPackage_7c1f40.h) has no destructor and no scene object
// Array7c2a50: STANDIN GUESS(low); declared again because the merged Obj7c2b70 (unmapped/support/Obj7c0290.h) ends after the element pointer
// Base496dd0, unk08, spectators, node, a_start, a_count, DestroyRange: GUESS(low)
// DetachChild2, NiAVObject, NiPointer, parent: from unmapped/support/Obj7c0290.h, labelled there
// BSTArrayBase, BSTArrayHeapAllocator, Free, data, size: from bscore/BSTArray.h, labelled there
#pragma once

#include <cstdint>

#include "Obj7c0290.h"
#include "../../bscore/BSTArray.h"

// The part of the package that its own destructor handles.
class Base496dd0
{
public:
    virtual ~Base496dd0();  // callee at 0x496dd0

    std::uint8_t unk08[0xF8];
};

// The array of the entries, with its count and its storage.
class Array7c2a50 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    void DestroyRange(std::uint32_t a_start, std::uint32_t a_count);  // callee at 0x7c2c20, declared only

    // Destroys every entry and frees the storage.
    ~Array7c2a50()
    {
        if (data) {
            DestroyRange(0, size);
            Free();
            size = 0;
        }
    }
};

// A package that keeps a list of entries and one scene object.
class SpectatorPackage : public Base496dd0
{
public:
    ~SpectatorPackage() override;  // compared: 0x7c2a50, the deleting form

    Array7c2a50           spectators;
    NiPointer<NiAVObject> node;
};
static_assert(sizeof(SpectatorPackage) == 0x120, "SpectatorPackage size");
