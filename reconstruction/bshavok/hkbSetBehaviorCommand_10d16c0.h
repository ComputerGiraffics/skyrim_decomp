// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbSetBehaviorCommand: EXE_RTTI STANDIN; the merged hkbSetBehaviorCommand_10d0e50.h declares no members
// characterId, behavior, rootGenerator, referencedBehaviors, startStateIndex, randomizeSimulation, padding: OBSERVED; names and offsets from the image's reflection data
// hkReferencedObject, hkRefPtr, hkArray: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// The image's destructor does not store the class's own table first. guess: the class was declared novtable.
class __declspec(novtable) hkbSetBehaviorCommand;

// Gives a character a behaviour, with the behaviours that one refers to.
class hkbSetBehaviorCommand : public hkReferencedObject
{
public:
    ~hkbSetBehaviorCommand() override;  // compared: 0x10d16c0

    std::uint64_t                         characterId;          // 10
    hkRefPtr<hkReferencedObject>          behavior;             // 18
    hkRefPtr<hkReferencedObject>          rootGenerator;        // 20
    hkArray<hkRefPtr<hkReferencedObject>> referencedBehaviors;  // 28
    std::int32_t                          startStateIndex;      // 38
    bool                                  randomizeSimulation;  // 3C
    std::int32_t                          padding;              // 40
};
static_assert(sizeof(hkbSetBehaviorCommand) == 0x48, "hkbSetBehaviorCommand size");
