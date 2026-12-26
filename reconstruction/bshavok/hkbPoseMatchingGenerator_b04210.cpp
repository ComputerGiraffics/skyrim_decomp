// Source exposure: mixed (the pinned image listing and the names its reflection data holds; bshavok/hkbPoseMatchingGenerator_b04b30.h and bshavok/Owneraa5f70.h, labelled there; CommonLibSSE-NG declarations and CrashLogger PDB layouts through them; momusdigital/f4_decomp@ac7151ed, opened for an earlier draft of this function).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb04210 hkbPoseMatchingGenerator::hkbPoseMatchingGenerator
// CI hash: 0xb04210 ??0hkbPoseMatchingGenerator@@QEAA@AEBV0@@Z
// Owneraa5f70::Functionaa5f70: from bshavok/Owneraa5f70.h, labelled there
// a_rhs, kSettingsSize: GUESS(low)
// hkbPoseMatchingGenerator, worldFromModelRotation: from bshavok/hkbPoseMatchingGenerator_b04b30.h, labelled there
// Adapted bodies: none.
#include "hkbPoseMatchingGenerator_b04210.h"
#include "Owneraa5f70.h"

// Copies the generator: the settings, from worldFromModelRotation through mode, are taken over as one block and
// the state of the matching starts afresh.
// noexcept: as main declares it; the Clone at 0xb04b30 has no unwind state that frees its memory if this constructor throws.
hkbPoseMatchingGenerator::hkbPoseMatchingGenerator(const hkbPoseMatchingGenerator& a_rhs) noexcept :
    hkbBlenderGenerator(a_rhs),
    currentMatch(-1),
    bestMatch(-1),
    timeSinceBetterMatch(0.0f),
    error(0.0f),
    resetCurrentMatchLocalTime(false),
    poseMatchingUtility(nullptr)
{
    constexpr std::uint32_t kSettingsSize = offsetof(hkbPoseMatchingGenerator, mode) + sizeof(mode) -
        offsetof(hkbPoseMatchingGenerator, worldFromModelRotation);
    Owneraa5f70::Functionaa5f70(&worldFromModelRotation, &a_rhs.worldFromModelRotation, kSettingsSize);
}
