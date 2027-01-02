// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// 0xb3a760 ComputeDistances
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast.json
#include "FreeFunction_b3a760.h"

void ComputeDistances(const Plane& plane, const Spheres& spheres, __m128* results)
{
    const __m128* sphere = spheres.data;
    int remaining = spheres.count;
    while (--remaining >= 0) {
        *results = plane.equation;
        float distance;
        // Extract the center distance before subtracting the radius.
        _mm_store_ss(&distance, Plane::Evaluate(plane.equation, *sphere));
        results->m128_f32[3] = distance - sphere->m128_f32[3];
        ++sphere;
        ++results;
    }
}
