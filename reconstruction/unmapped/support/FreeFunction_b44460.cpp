// Source exposure: binary-analysis (the pinned image listing and RTTI).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// 0xb44460 Functionb44460
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast.json
#include "FreeFunction_b44460.h"

__m128* Functionb44460(const ExtrudedTriangle& triangle, __m128* spheres)
{
    for (unsigned i = 0; i < 3; ++i) {
        spheres[i] = triangle.vertices[i];
        spheres[i].m128_f32[3] = triangle.radius;
    }
    if (triangle.extruded) {
        // Translate the first vertex by the extrusion vector in all four lanes.
        spheres[3] = _mm_add_ps(triangle.displacement, triangle.vertices[0]);
        spheres[3].m128_f32[3] = triangle.radius;
        // Translate the second vertex, replacing its fourth lane with the radius below.
        spheres[4] = _mm_add_ps(triangle.displacement, triangle.vertices[1]);
        spheres[4].m128_f32[3] = triangle.radius;
        // Load the aligned last vertex and add the same displacement in parallel.
        spheres[5] = _mm_add_ps(_mm_load_ps(triangle.vertices[2].m128_f32), triangle.displacement);
        spheres[5].m128_f32[3] = triangle.radius;
    }
    return spheres;
}
