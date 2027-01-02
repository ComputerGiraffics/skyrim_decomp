// Source exposure: binary-analysis (the pinned image listing and RTTI).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Functionb44460, ExtrudedTriangle, triangle, spheres, radius, reserved, unknown, extruded, vertices, displacement, i: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>

#include <intrin.h>

struct ExtrudedTriangle
{
    unsigned char unknown[0x20];
    float radius;
    unsigned char reserved[7];
    bool extruded;
    __m128 vertices[3];
    __m128 displacement;
};

__m128* Functionb44460(const ExtrudedTriangle& triangle, __m128* spheres);  // compared: 0xb44460
