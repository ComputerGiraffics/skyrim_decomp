// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/hkbBlenderGenerator_ae5c60.h and bshavok/Owneraa5f70.h, labelled there; CommonLibSSE-NG declarations and CrashLogger PDB layouts through them).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_c_o2.cpp:138
// Adapted bodies: hkbPoseMatchingGenerator_b04210 copy constructor, from src/f4staging/f4blk_1419b0000_c_o2.cpp (0x1419bc210) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0xb04210 hkbPoseMatchingGenerator_b04210::hkbPoseMatchingGenerator_b04210
// CI hash: 0xb04210 ??0hkbPoseMatchingGenerator_b04210@@QEAA@AEBV0@@Z
#include "hkbPoseMatchingGenerator_b04210.h"

// Copies the blender generator, sets unkD4 and unkD8 to all ones and unkDC to unkE8 to zero, then copies
// the first kCopied_b04210 bytes of unkA0.
hkbPoseMatchingGenerator_b04210::hkbPoseMatchingGenerator_b04210(const hkbPoseMatchingGenerator_b04210& argument2) :
    hkbBlenderGenerator(argument2),
    unkD4(0xFFFFFFFF),
    unkD8(0xFFFFFFFF),
    unkDC(0),
    unkE0(0),
    unkE4(0),
    unkE8(0)
{
    Owneraa5f70::Functionaa5f70(unkA0, argument2.unkA0, kCopied_b04210);
}
