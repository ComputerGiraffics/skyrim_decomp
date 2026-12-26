// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1121df0 HkpObj_1121df0::ClosestToSegment
// Adapted bodies: none
#include "HkpObj_1121df0.h"

// Inline 3D dot product helper to match the leaf SIMD sequence.
static __forceinline __m128 Dot3Scalar_1121df0(__m128 a, __m128 b)
{
    const __m128 prod = _mm_mul_ps(a, b); // multiply XYZ components pairwise
    const __m128 y = _mm_shuffle_ps(prod, prod, 0x55); // extract Y product into lane 0
    const __m128 xy = _mm_add_ss(y, prod); // sum X and Y products
    const __m128 z = _mm_shuffle_ps(prod, prod, 0xaa); // extract Z product into lane 0
    return _mm_add_ss(z, xy); // add Z product to complete 3D dot product
}

// Inline scalar extraction helper to keep home-slot store in the leaf function.
static __forceinline float ExtractScalar_1121df0(__m128 v)
{
    float out;
    _mm_store_ss(&out, v); // extract lane 0 scalar float via store
    return out;
}

// Projects this point onto segment [segA, segB], clamps t to [0, 1], outputs offset vector, and returns squared distance.
float HkpObj_1121df0::ClosestToSegment(const __m128& segA, const __m128& segB, __m128* outVec, float* outT) const
{
    const __m128 pa = _mm_sub_ps(segA, point); // offset vector from point to A
    const __m128 ab = _mm_sub_ps(segB, segA); // segment direction vector B - A
    const __m128 dotABRaw = Dot3Scalar_1121df0(ab, ab);
    const __m128 dotPARaw = Dot3Scalar_1121df0(ab, pa);
    const __m128 dotAB = _mm_shuffle_ps(dotABRaw, dotABRaw, 0x00); // broadcast squared segment length
    const __m128 dotPA = _mm_shuffle_ps(dotPARaw, dotPARaw, 0x00); // broadcast projection numerator
    const __m128 negDot = _mm_sub_ps(g_ZeroVec_1121df0, dotPA); // negate projected dot product
    const __m128 negBroad = _mm_shuffle_ps(negDot, negDot, 0x00); // broadcast negated dot product
    const __m128 ratio = _mm_div_ps(negBroad, dotAB); // divide by squared segment length

    const float tVal = ExtractScalar_1121df0(ratio);
    float t = 0.0f;
    if (tVal >= 0.0f) {
        t = 1.0f;
        if (!(tVal > 1.0f)) {
            t = tVal;
        }
    }

    const __m128 diff = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(t), ab), pa); // vector from pt to closest segment point
    *outVec = _mm_mul_ps(_mm_set1_ps(-1.0f), diff); // negate offset vector to point from segment to pt
    if (outT != nullptr) {
        *outT = t;
    }

    return ExtractScalar_1121df0(Dot3Scalar_1121df0(diff, diff));
}
