// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// hkbCharacter, hkbCharacter::getName, hkbCharacterSetup, hkbCharacterData, hkbCharacterStringData: CRASHLOGGER_PDB(59818@2026.10.24)
// hkStringPtr, stringAndFlag, name, setup, data, stringData: STANDIN GUESS(low)
// poseLocal, deletePoseLocal: CRASHLOGGER_PDB(59818@2026.10.24); the PDB leaves the element type of poseLocal open
// hkQsTransform as the element type of poseLocal, bool as the type of deletePoseLocal: GUESS(low); Functionad8060 makes poseLocal with 48 bytes for each entry, the size of hkQsTransform, and the code only tests and clears deletePoseLocal
// Functionad7d00, Functionad8060, Functionad80f0, unk58, unk98: GUESS(low); CrashLogger files the three functions under hkbCharacter and gives Functionad7d00 no result, although it returns the pose
// hkQsTransform: from bshavok/hkQsTransform.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

struct hkQsTransform;

struct hkStringPtr
{
    hkStringPtr();  // external
    hkStringPtr(const hkStringPtr& a_rhs);  // external

    std::uintptr_t stringAndFlag;
};

struct hkbCharacterStringData
{
    std::uint8_t pad00[0xA0];
    hkStringPtr name;
};

static_assert(offsetof(hkbCharacterStringData, name) == 0xA0, "hkbCharacterStringData::name offset");

struct hkbCharacterData
{
    std::uint8_t pad00[0x98];
    hkbCharacterStringData* stringData;
};

static_assert(offsetof(hkbCharacterData, stringData) == 0x98, "hkbCharacterData::stringData offset");

struct hkbCharacterSetup
{
    std::uint8_t pad00[0x40];
    hkbCharacterData* data;
};

static_assert(offsetof(hkbCharacterSetup, data) == 0x40, "hkbCharacterSetup::data offset");

class hkbCharacter
{
public:
    hkStringPtr getName() const;  // compared: 0xad7c90

    // Returns poseLocal, first calling Functionad8060 when it is not set.
    hkQsTransform* Functionad7d00();  // compared: 0xad7d00, in unmapped/support/hkbCharacter_ad7d00.cpp
    // Not reconstructed here; guess: makes poseLocal, as a copy of the skeleton's reference pose.
    void Functionad8060();  // external
    // When deletePoseLocal is set, guess: gives poseLocal back to the heap of the calling thread's memory router and clears both.
    void Functionad80f0();  // compared: 0xad80f0, in unmapped/support/hkbCharacter_ad80f0.cpp

    std::uint8_t pad00[0x28];
    hkStringPtr name;
    std::uint8_t pad30[0x20];
    hkbCharacterSetup* setup;
    std::uint8_t unk58[0x38];  // 58
    hkQsTransform* poseLocal;  // 90
    std::uint8_t unk98[0x5];  // 98
    bool deletePoseLocal;  // 9D
};

static_assert(offsetof(hkbCharacter, name) == 0x28, "hkbCharacter::name offset");
static_assert(offsetof(hkbCharacter, setup) == 0x50, "hkbCharacter::setup offset");
static_assert(offsetof(hkbCharacter, poseLocal) == 0x90, "hkbCharacter::poseLocal offset");
static_assert(offsetof(hkbCharacter, deletePoseLocal) == 0x9D, "hkbCharacter::deletePoseLocal offset");
static_assert(sizeof(hkbCharacter) == 0xA0, "hkbCharacter size");
