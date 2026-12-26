// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb75c00 HkpObj_b75c00::IsValid
// Adapted bodies: none
#include "HkpObj_b75c00.h"

// Checks validity of all four transforms and verifies that max suspension limit >= min limit.
BoolResult_b75c00 HkpObj_b75c00::IsValid() const
{
    Transform_b75c00 localA;
    localA.col0 = basisA0;
    localA.col1 = basisA1;
    localA.col2 = basisA2;
    localA.translation = _mm_castps_si128(g_zeroVec_b75c00); // store zero translation via integer move

    Transform_b75c00 localB;
    localB.col0 = basisB0;
    localB.col1 = basisB1;
    localB.col2 = basisB2;
    localB.translation = _mm_castps_si128(g_zeroVec_b75c00); // store zero translation via integer move

    return BoolResult_b75c00(
        transformA.IsOk(0.001f).value &&
        transformB.IsOk(0.001f).value &&
        localA.IsOk(0.001f).value &&
        localB.IsOk(0.001f).value &&
        suspensionMaxLimit >= suspensionMinLimit);
}
