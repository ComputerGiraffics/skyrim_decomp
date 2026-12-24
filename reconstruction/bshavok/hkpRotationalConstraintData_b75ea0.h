// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; SetIdentity follows bshavok/hkpRotationalConstraintData_b75e10.h of open pull request 4172 (commit 718529bc42, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRotationalConstraintData: STANDIN EXE_RTTI; the function is in no table, and that it belongs to this class is a guess from the offsets of the two rotations and from the constructor next to it
// hkpRotationalConstraintData::Functionb75ea0, SetIdentity, a_rotation, a_key, zero, unk10, rotationA, rotationB, unk61: GUESS(low)
// hkReferencedObject: from bshavok/hkReferencedObject.h, labelled there
// hkAlignSceneToNodeOptions, hkAlignSceneToNodeKey: from bshavok/hkAlignSceneToNodeOptions_aa3fe0.h, labelled there; the CrashLogger name does not fit here, where the object is the second rotation and the key is presumably a quaternion
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkAlignSceneToNodeOptions_aa3fe0.h"
#include "hkReferencedObject.h"

// Makes a rotation the identity: three unit columns.
inline void SetIdentity(float (&a_rotation)[3][4])
{
    const __m128 zero = _mm_setzero_ps();  // Havok vectors are four-float SSE values
    _mm_store_ps(a_rotation[0], zero);  // Havok vectors are four-float SSE values
    _mm_store_ps(a_rotation[1], zero);  // Havok vectors are four-float SSE values
    _mm_store_ps(a_rotation[2], zero);  // Havok vectors are four-float SSE values
    a_rotation[0][0] = 1.0F;
    a_rotation[1][1] = 1.0F;
    a_rotation[2][2] = 1.0F;
}

// A partial view, straight on hkReferencedObject: the rotations of the two bodies. Declared again: the merged
// hkpRotationalConstraintData_b50b60.h has no members, and the view of pull request 4172, of the same size, has the rotations inside
// its atoms, not as the object that the callee belongs to.
class hkpRotationalConstraintData : public hkReferencedObject
{
public:
    void Functionb75ea0(const hkAlignSceneToNodeKey& a_key);

    std::uint8_t              unk10[0x20];      // 10
    float                     rotationA[3][4];  // 30
    hkAlignSceneToNodeOptions rotationB;        // 60, declared without members
    std::uint8_t              unk61[0x3F];      // 61, the rest of the second rotation and what follows it
};
static_assert(offsetof(hkpRotationalConstraintData, rotationA) == 0x30, "rotationA offset");
static_assert(offsetof(hkpRotationalConstraintData, rotationB) == 0x60, "rotationB offset");
static_assert(sizeof(hkpRotationalConstraintData) == 0xA0, "hkpRotationalConstraintData size");
