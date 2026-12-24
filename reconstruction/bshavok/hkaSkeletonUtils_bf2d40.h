// Source exposure: mixed (sibling decompilation code; names from a sibling symbol file; community headers through hkaSkeleton_bf2d40.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// hkaSkeletonUtils, hkaSkeletonUtils::getModelSpaceScale: SYMBOLS(fnv-x360-pdb)
// g_vector19ba680, scale, a_skeleton, a_poseLocal, a_boneId, a_scaleOut: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/animation/animation/rig/hkaskeletonutils.cpp:697 (CC0-1.0); names, and the steps of the body in the .cpp file
#pragma once

#include <cstdint>

#include "hkaSkeleton_bf2d40.h"

// Four ones.
extern const hkVector4 g_vector19ba680;

class hkaSkeletonUtils
{
public:
    // The scale of a bone together with that of every bone above it.
    static void getModelSpaceScale(const hkaSkeleton_bf2d40& a_skeleton, const hkQsTransform* a_poseLocal, std::int32_t a_boneId, hkVector4& a_scaleOut);  // compared: 0xbf2d40
};
