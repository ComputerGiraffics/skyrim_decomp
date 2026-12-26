// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_1121df0, g_ZeroVec_1121df0: GUESS(low)
#pragma once

#include <intrin.h>

extern const __m128 g_ZeroVec_1121df0;

struct HkpObj_1121df0
{
    // Computes closest offset vector and squared distance from this point to segment [segA, segB].
    float ClosestToSegment(const __m128& segA, const __m128& segB, __m128* outVec, float* outT) const;

    __m128 point;
};
