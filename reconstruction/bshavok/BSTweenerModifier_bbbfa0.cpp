// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; the shape follows merged 0xb06ba0 (bshavok/hkbComputeRotationFromAxisAngleModifier_b06ba0), with the class and its members replaced.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbbbfa0 BSTweenerModifier::BSTweenerModifier
// CI hash: 0xbbbfa0 ??0BSTweenerModifier@@QEAA@XZ
// Adapted bodies: the constructor follows merged 0xb06ba0 (bshavok/hkbComputeRotationFromAxisAngleModifier_b06ba0).
#include "BSTweenerModifier_bbbfa0.h"

// Sets a new object to its starting values.
BSTweenerModifier::BSTweenerModifier()
{
    unk50 = true;
    unk51 = true;
    unk52 = false;
    unk54 = 0.0f;
    unk60 = hkVector4(0.0f, 0.0f, 0.0f, 0.0f);
    unk70 = hkVector4(0.0f, 0.0f, 0.0f, 1.0f);
    unk80 = 0.0f;
    // One block of three vectors (the merged ResetFromSource copies it as one), cleared in place: the vector type has no setter.
    unk90.quad = _mm_setzero_ps();  // clears the first vector
    unkA0.quad = _mm_setzero_ps();  // clears the second vector
    unkB0.quad = _mm_setzero_ps();  // clears the third vector
    unkC0 = 0.0f;
}
