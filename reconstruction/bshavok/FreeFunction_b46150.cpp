// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb46150 SelectClosestSphereHit_b46150
// Adapted bodies: none
#include "FreeFunction_b46150.h"

// Finds the earliest sphere ray hit and writes the contact normal and key to output.
std::int32_t SelectClosestSphereHit_b46150(
    const SphereVec_b46150* a_spheres,
    const void*,
    const float*            a_hitFractions,
    const std::int32_t*     a_sphereIndices,
    std::int32_t            a_numHits,
    const RayInput_b46150&  a_ray,
    RayHitOutput_b46150&    a_output)
{
    std::int32_t bestIndex = -1;
    float bestFraction = a_output.hitFraction;
    for (std::int32_t i = 0; i < a_numHits; ++i) {
        if (a_hitFractions[i] < bestFraction) {
            bestFraction = a_hitFractions[i];
            bestIndex = i;
        }
    }

    if (bestIndex != -1) {
        a_output.shapeKeys[a_output.shapeKeyIndex] = -1;
        const std::int32_t sphereIndex = a_sphereIndices[bestIndex];
        a_output.hitFraction = bestFraction;

        const __m128 fracVec = _mm_set1_ps(bestFraction); // broadcast hit fraction to all four lanes
        const __m128 oneMinusFrac = _mm_sub_ps(g_oneVec_b46150, fracVec); // compute complementary ray weight
        const __m128 toDelta = _mm_sub_ps(a_ray.to, a_spheres[sphereIndex].quad); // offset ray end from sphere center
        const __m128 fromDelta = _mm_sub_ps(a_ray.from, a_spheres[sphereIndex].quad); // offset ray start from sphere center
        const __m128 hitOffset = _mm_add_ps(_mm_mul_ps(fromDelta, oneMinusFrac), _mm_mul_ps(toDelta, fracVec)); // interpolate hit point relative to sphere center
        a_output.normal = hitOffset;

        const float invRadius = 1.0f / a_spheres[sphereIndex].radius;
        a_output.shapeKey = sphereIndex;
        a_output.normal = _mm_mul_ps(_mm_set1_ps(invRadius), hitOffset); // normalize hit offset by inverse sphere radius
        return bestIndex;
    }

    return -1;
}
