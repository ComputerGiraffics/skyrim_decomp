// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts; names from a sibling symbol file through hkArrayUtil.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacterData: EXE_RTTI
// modelUpMS, modelForwardMS, modelRightMS, characterPropertyInfos, numBonesPerLod, characterPropertyValues, footIkDriverInfo, handIkDriverInfo, aiControlDriverInfo, stringData, mirroredSkeletonInfo, scale, numHands, numFloatSlots: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbVariableInfo: CRASHLOGGER_PDB(59818@2026.10.24); only its size is used
// unk00, unk08, unk10, unkA8, DestroyMembers, CharacterControllerSetup, DestroyCharacterData, a_first, a_second: GUESS(low)
// characterControllerSetup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkOwnedArray_b00d40.h"
#include "hkVector4.h"

// The role and type of a variable.
struct hkbVariableInfo
{
    std::uint16_t unk00[3];  // 00
};
static_assert(sizeof(hkbVariableInfo) == 0x6, "the size the array destructor frees");

// What a character has besides its behavior: axes, properties, and the set-up of its drivers.
class hkbCharacterData : public hkReferencedObject
{
public:
    struct CharacterControllerSetup
    {
        std::uint64_t                  unk00;  // 00
        std::uint64_t                  unk08;  // 08
        hkOwnedPtr<hkReferencedObject> unk10;  // 10
    };

    ~hkbCharacterData() override = default;  // 00, compared: 0xb00d40

    CharacterControllerSetup       characterControllerSetup;  // 10
    hkVector4                      modelUpMS;                 // 30
    hkVector4                      modelForwardMS;            // 40
    hkVector4                      modelRightMS;              // 50
    hkOwnedArray<hkbVariableInfo>  characterPropertyInfos;    // 60
    hkOwnedArray<std::int32_t>     numBonesPerLod;            // 70
    hkOwnedPtr<hkReferencedObject> characterPropertyValues;   // 80
    hkOwnedPtr<hkReferencedObject> footIkDriverInfo;          // 88
    hkOwnedPtr<hkReferencedObject> handIkDriverInfo;          // 90
    hkOwnedPtr<hkReferencedObject> stringData;                // 98
    hkOwnedPtr<hkReferencedObject> mirroredSkeletonInfo;      // A0
    float                          scale;                     // A8
    std::int16_t                   numHands;                  // AC
    std::int16_t                   numFloatSlots;             // AE
};
static_assert(offsetof(hkbCharacterData, characterPropertyInfos) == 0x60, "characterPropertyInfos offset");
static_assert(sizeof(hkbCharacterData) == 0xB0, "hkbCharacterData size");
