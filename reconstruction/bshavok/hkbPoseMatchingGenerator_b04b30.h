// Source exposure: mixed (the pinned image listing, its RTTI and the names its reflection data holds; through hkbBlenderGenerator.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbPoseMatchingGenerator: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// hkbPoseMatchingGenerator::Clone: GUESS(low); the body copies the object
// worldFromModelRotation, blendSpeed, minSpeedToSwitch, minSwitchTimeNoError, minSwitchTimeFullError: OBSERVED; member names and types in the image's reflection data of the class
// startPlayingEventId, startMatchingEventId, rootBoneIndex, otherBoneIndex, anotherBoneIndex, pelvisIndex, mode: OBSERVED; member names and types in the image's reflection data of the class
// currentMatch, bestMatch, timeSinceBetterMatch, error, resetCurrentMatchLocalTime, poseMatchingUtility: OBSERVED; member names and types in the image's reflection data of the class
// a_rhs: GUESS(low)
// hkbBlenderGenerator: from bshavok/hkbBlenderGenerator.h, labelled there
// hkVector4: from bshavok/hkVector4.h, labelled there
// hkbPoseMatchingUtility: GUESS(low); only pointed to here, named after the member that holds it
// hkbPoseMatchingGenerator::hkbPoseMatchingGenerator (copy constructor): GUESS(low); reconstructed in hkbPoseMatchingGenerator_b04210.cpp
#pragma once

#include "hkbBlenderGenerator.h"
#include "hkVector4.h"
#include <cstddef>

class hkbPoseMatchingUtility;

class hkbPoseMatchingGenerator : public hkbBlenderGenerator
{
public:
    // noexcept: Havok is built without exceptions, so nothing is undone when the constructor runs.
    // Copies the generator: the settings, from worldFromModelRotation through mode, are taken over as one block and
    // the state of the matching starts afresh.
    hkbPoseMatchingGenerator(const hkbPoseMatchingGenerator& a_rhs) noexcept;

    hkbPoseMatchingGenerator* Clone() const;

    hkVector4               worldFromModelRotation;      // A0 (a quaternion)
    float                   blendSpeed;                  // B0
    float                   minSpeedToSwitch;            // B4
    float                   minSwitchTimeNoError;        // B8
    float                   minSwitchTimeFullError;      // BC
    std::int32_t            startPlayingEventId;         // C0
    std::int32_t            startMatchingEventId;        // C4
    std::int16_t            rootBoneIndex;               // C8
    std::int16_t            otherBoneIndex;              // CA
    std::int16_t            anotherBoneIndex;            // CC
    std::int16_t            pelvisIndex;                 // CE
    std::int8_t             mode;                        // D0
    std::int32_t            currentMatch;                // D4
    std::int32_t            bestMatch;                   // D8
    float                   timeSinceBetterMatch;        // DC
    float                   error;                       // E0
    bool                    resetCurrentMatchLocalTime;  // E4
    hkbPoseMatchingUtility* poseMatchingUtility;         // E8
};
static_assert(sizeof(hkbPoseMatchingGenerator) == 0xF0, "hkbPoseMatchingGenerator size");
static_assert(offsetof(hkbPoseMatchingGenerator, worldFromModelRotation) == 0xA0, "hkbPoseMatchingGenerator::worldFromModelRotation offset");
static_assert(offsetof(hkbPoseMatchingGenerator, mode) == 0xD0, "hkbPoseMatchingGenerator::mode offset");
static_assert(offsetof(hkbPoseMatchingGenerator, currentMatch) == 0xD4, "hkbPoseMatchingGenerator::currentMatch offset");
static_assert(offsetof(hkbPoseMatchingGenerator, bestMatch) == 0xD8, "hkbPoseMatchingGenerator::bestMatch offset");
static_assert(offsetof(hkbPoseMatchingGenerator, timeSinceBetterMatch) == 0xDC, "hkbPoseMatchingGenerator::timeSinceBetterMatch offset");
static_assert(offsetof(hkbPoseMatchingGenerator, error) == 0xE0, "hkbPoseMatchingGenerator::error offset");
static_assert(offsetof(hkbPoseMatchingGenerator, resetCurrentMatchLocalTime) == 0xE4, "hkbPoseMatchingGenerator::resetCurrentMatchLocalTime offset");
static_assert(offsetof(hkbPoseMatchingGenerator, poseMatchingUtility) == 0xE8, "hkbPoseMatchingGenerator::poseMatchingUtility offset");
