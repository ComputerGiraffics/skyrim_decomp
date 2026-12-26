// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FreeFunction_b46150, g_oneVec_b46150, SphereVec_b46150, RayInput_b46150, RayHitOutput_b46150, quad, x, y, z, radius, from, to, normal, hitFraction, shapeKey, unk18, shapeKeys, shapeKeyIndex, SelectClosestSphereHit_b46150: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern __m128 g_oneVec_b46150;

union SphereVec_b46150
{
    __m128 quad; // 00
    struct
    {
        float x;      // 00
        float y;      // 04
        float z;      // 08
        float radius; // 0C
    };
};

struct RayInput_b46150
{
    __m128 from; // 00
    __m128 to;   // 10
};

struct RayHitOutput_b46150
{
    __m128       normal;        // 00
    float        hitFraction;   // 10
    std::int32_t shapeKey;      // 14
    std::uint8_t unk18[0x08];   // 18
    std::int32_t shapeKeys[8];  // 20
    std::int32_t shapeKeyIndex; // 40
};

std::int32_t SelectClosestSphereHit_b46150(
    const SphereVec_b46150* a_spheres,
    const void*             a_unused,
    const float*            a_hitFractions,
    const std::int32_t*     a_sphereIndices,
    std::int32_t            a_numHits,
    const RayInput_b46150&  a_ray,
    RayHitOutput_b46150&    a_output);
