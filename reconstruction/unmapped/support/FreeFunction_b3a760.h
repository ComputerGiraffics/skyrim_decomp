// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// ComputeDistances: GUESS(low); inferred from the operations on the arguments and storage.
#pragma once

#include <intrin.h>

struct Plane
{
    unsigned char unk00[0x20];
    __m128 equation;

    // Evaluates the plane at the sphere center.
    static __m128 Evaluate(__m128 equation, __m128 point)
    {
        // Multiply the point and plane coordinates in parallel.
        __m128 products = _mm_mul_ps(point, equation);
        // Combine the first two coordinate products in the low lane.
        __m128 xy = _mm_add_ss(_mm_shuffle_ps(products, products, 0x55), products);
        // Combine the third product with the plane offset.
        __m128 zw = _mm_add_ss(_mm_shuffle_ps(products, products, 0xaa), _mm_shuffle_ps(equation, equation, 0xff));
        // The low lane holds the signed center distance.
        return _mm_add_ps(zw, xy);
    }
};

struct Spheres
{
    const __m128* data;
    int count;
};

void ComputeDistances(const Plane& plane, const Spheres& spheres, __m128* results);  // compared: 0xb3a760
