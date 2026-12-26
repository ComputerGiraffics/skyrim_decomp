// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionbad1e0, g_text19fb6c0, kUnsupportedConstraint, kMessageLine, a_constraint, a_pivotA, a_pivotB, transforms, base, hinge, ragdoll, limitedHinge, ballAndSocket, text, stream: GUESS(low)
// hkpBallAndSocketConstraintData_bad1e0: STANDIN EXE_RTTI; the name of the class behind the first kind of constraint
// hkpHingeConstraintData_bad1e0: STANDIN EXE_RTTI; as above
// hkpBallAndSocketConstraintData_bad1e0::kBallAndSocket, hkpHingeConstraintData_bad1e0::kHinge, pivotA, pivotB, atomType: GUESS(low); the first two have the names and values of ConstraintType in the CommonLibSSE headers
// hkpConstraintInstance, hkpConstraintData, hkpSetLocalTransformsConstraintAtom, hkTransform, hkErrStream, g_hkError, hkError::Message, kMessageWarning, g_sourceFile19fb650: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "bshavok/hkpConstraintInstance_bac890.h"

extern const char g_text19fb6c0[];  // 0x19fb6c0

// A joint about one point.
class hkpBallAndSocketConstraintData_bad1e0 : public hkpConstraintData
{
public:
    static constexpr std::int32_t kBallAndSocket = 0;

    std::uint64_t         atomType[2];  // 20
    TransformData::Vector pivotA;       // 30
    TransformData::Vector pivotB;       // 40
};

// A joint about one axis.
class hkpHingeConstraintData_bad1e0 : public hkpConstraintData
{
public:
    static constexpr std::int32_t kHinge = 1;

    alignas(16) hkpSetLocalTransformsConstraintAtom transforms;  // 20
};

// Reads where a constraint is fixed to each of its two bodies. Returns 0, or 1 for a kind of constraint it does not know.
std::int32_t Functionbad1e0(const hkpConstraintInstance* a_constraint, TransformData::Vector& a_pivotA, TransformData::Vector& a_pivotB);  // compared: 0xbad1e0
