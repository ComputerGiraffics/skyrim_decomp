// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/hkbBlenderGenerator_ae5c60.h and bshavok/Owneraa5f70.h, labelled there; CommonLibSSE-NG declarations and CrashLogger PDB layouts through them).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// hkbPoseMatchingGenerator_b04210::hkbPoseMatchingGenerator_b04210: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp
// unkA0, unkD4, unkD8, unkDC, unkE0, unkE4, unkE8, kCopied_b04210, argument2: GUESS(low)
// hkbBlenderGenerator: from bshavok/hkbBlenderGenerator_ae5c60.h, labelled there
// Owneraa5f70::Functionaa5f70: from bshavok/Owneraa5f70.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkbBlenderGenerator_ae5c60.h"
#include "../../bshavok/Owneraa5f70.h"

// The number of bytes of unkA0 that a copy takes over.
constexpr std::uint32_t kCopied_b04210 = 0x31;

class hkbPoseMatchingGenerator_b04210 : public hkbBlenderGenerator
{
public:
    // Copies the blender generator, sets unkD4 and unkD8 to all ones and unkDC to unkE8 to zero, then copies
    // the first kCopied_b04210 bytes of unkA0.
    hkbPoseMatchingGenerator_b04210(const hkbPoseMatchingGenerator_b04210& argument2);  // compared: 0xb04210

    std::uint8_t  unkA0[0x34];  // A0
    std::uint32_t unkD4;        // D4
    std::uint32_t unkD8;        // D8
    std::uint32_t unkDC;        // DC
    std::uint32_t unkE0;        // E0
    std::uint8_t  unkE4;        // E4
    std::uint64_t unkE8;        // E8
};
static_assert(sizeof(hkbPoseMatchingGenerator_b04210) == 0xF0, "hkbPoseMatchingGenerator_b04210 size");
static_assert(offsetof(hkbPoseMatchingGenerator_b04210, unkD4) == 0xD4, "hkbPoseMatchingGenerator_b04210::unkD4 offset");
