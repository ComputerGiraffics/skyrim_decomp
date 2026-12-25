// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers; sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkBallAndSocketConstraintCinfo::CloneConstraintData (reconstruction/bshavok/hkBallAndSocketConstraintCinfo_10b5af0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkWheelConstraintCinfo, hkpWheelConstraintData: EXE_RTTI
// hkpWheelConstraintData::transforms: GUESS(low); after hkLimitedHingeConstraintCinfo_108f230.h
// hkpWheelConstraintData::SetUnkB4, hkpWheelConstraintData::SetUnkB8, hkpWheelConstraintData::SetUnkC0, hkpWheelConstraintData::SetUnkC4: GUESS(low)
// unkB0, unkB4, unkB8, unkBC, unkC0, unkC4, unkC8, a_value: GUESS(low); the members are named by offset
#pragma once

#include "hkConstraintCinfo.h"

class hkpWheelConstraintData : public hkpConstraintData
{
public:
    hkpWheelConstraintData();  // callee at 0xb75170

    void SetUnkB4(float a_value) { unkB4 = a_value; }
    void SetUnkB8(float a_value) { unkB8 = a_value; }
    void SetUnkC0(float a_value) { unkC0 = a_value; }
    void SetUnkC4(float a_value) { unkC4 = a_value; }

    alignas(16) hkpSetLocalTransformsConstraintAtom transforms;  // 20
    std::uint8_t unkB0[4];     // B0
    float        unkB4;        // B4
    float        unkB8;        // B8
    std::uint8_t unkBC[4];     // BC
    float        unkC0;        // C0
    float        unkC4;        // C4
    std::uint8_t unkC8[0xA8];  // C8
};
static_assert(sizeof(hkpWheelConstraintData) == 0x170, "the allocation size the wrapper requests");

// The class also overrides slots 02, 03 and 04; they are left out here.
struct hkWheelConstraintCinfo : hkConstraintCinfo
{
    void CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning) override;  // 01
};
