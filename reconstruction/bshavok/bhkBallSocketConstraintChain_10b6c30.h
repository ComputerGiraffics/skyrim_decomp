// Source exposure: mixed (the pinned image listing; through the included headers: community declarations, CrashLogger PDB names, 2013 map names, Fallout 4 PDB names, sibling sources f3_decomp, f4_decomp and fnv_decomp).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkBallSocketConstraintChain_10b6c30: STANDIN EXE_RTTI; the class is bhkBallSocketConstraintChain, seen here with the members of its base only
// BallSocketPivots, BallSocketChainData10b6c30, BallSocketChainInfo10b6c30, pivotInA, pivotInB, pivots, GetBallSocketChainInfo: GUESS(low) STANDIN
// hkArraySize_11192d0: GUESS(low) STANDIN; declared in the included header
// a_info, constraint, chainData, next: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_11234f0.h"
#include "bhkConstraintChain_10ed6c0.h"
#include "hkArraySize_11192d0.h"

// The joint point of one link, seen from each of its two bodies.
struct BallSocketPivots
{
    hkVector4_11234f0 pivotInA;  // 00
    hkVector4_11234f0 pivotInB;  // 10
};
static_assert(sizeof(BallSocketPivots) == 0x20, "BallSocketPivots size");

// The chain data of the physics library, with only the array this function reads. hkpBallSocketChainData in
// hkBallSocketChainCinfo_10b6460.h has the same array with another vector type.
class BallSocketChainData10b6c30 : public hkpConstraintData_bac890
{
public:
    std::uint8_t              unk18[0x18];  // 18
    hkArray<BallSocketPivots> pivots;       // 30
};
static_assert(offsetof(BallSocketChainData10b6c30, pivots) == 0x30, "pivots offset");

// The description of a chain plus its joint points, two for each link. hkBallSocketChainCinfo_10b6460.h has the same array at 38.
struct BallSocketChainInfo10b6c30 : ConstraintChainInfo10ed6c0
{
    hkArray<hkVector4_11234f0> pivots;  // 38
};
static_assert(offsetof(BallSocketChainInfo10b6c30, pivots) == 0x38, "info pivots offset");

// A chain of ball and socket joints.
class bhkBallSocketConstraintChain_10b6c30 : public bhkConstraintChain_10ed6c0
{
public:
    // Describes the chain: the base class fills in the bodies, this one adds the joint points.
    void GetBallSocketChainInfo(BallSocketChainInfo10b6c30* a_info);  // compared: 0x10b6c30
};
