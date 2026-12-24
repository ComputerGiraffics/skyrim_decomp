// Source exposure: mixed (run-time type information; community headers; sibling decompilation code; CrashLogger PDB names and layouts through hkpPairCollisionFilter_b70a50.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldRayCaster, hkpBroadPhaseCastCollector, hkpRayHitCollector: EXE_RTTI
// AddBroadPhaseHandle, hkpWorldRayCastInput, from, to, enableShapeCollectionFilter, filterInfo, a_castIndex: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// castRay: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// input, rayFilter, collector, numHits, shapeFilter, unk24, unk28, ray, a_broadPhase, a_input, a_filter, a_aabbCacheInfo, a_collector, a_handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpPairCollisionFilter_b70a50.h"
#include "bshavok/hkpBroadPhase_c0cfe0.h"

class hkpRayHitCollector;

// A ray through the world, and what it may hit.
struct hkpWorldRayCastInput
{
    hkVector4     from;                         // 00
    hkVector4     to;                           // 10
    bool          enableShapeCollectionFilter;  // 20
    std::uint32_t filterInfo;                   // 24
};
static_assert(sizeof(hkpWorldRayCastInput) == 0x30, "hkpWorldRayCastInput size");

// Is told which objects the broad phase finds along a cast.
class hkpBroadPhaseCastCollector
{
public:
    virtual ~hkpBroadPhaseCastCollector() {}                                                             // 00
    virtual float AddBroadPhaseHandle(const hkpBroadPhaseHandle* a_handle, std::int32_t a_castIndex) = 0;  // 01
};

// Casts one ray at every object the broad phase finds.
class hkpWorldRayCaster : public hkpBroadPhaseCastCollector
{
public:
    ~hkpWorldRayCaster() override;                                                                    // 00
    float AddBroadPhaseHandle(const hkpBroadPhaseHandle* a_handle, std::int32_t a_castIndex) override;  // 01

    // Casts the ray and hands every hit to the collector. The cache holds the objects near the ray, if the caller collected them before.
    void castRay(const hkpBroadPhase& a_broadPhase, const hkpWorldRayCastInput& a_input, const hkpCollisionFilter* a_filter, const hkpBroadPhaseAabbCache* a_aabbCacheInfo, hkpRayHitCollector& a_collector);  // compared: 0xc04b10

    const hkpWorldRayCastInput*        input;        // 08
    const hkpRayCollidableFilter*      rayFilter;    // 10
    hkpRayHitCollector*                collector;    // 18
    std::int32_t                       numHits;      // 20
    std::uint32_t                      unk24;        // 24
    std::uint64_t                      unk28[6];     // 28
    const hkpRayShapeCollectionFilter* shapeFilter;  // 58
};
static_assert(offsetof(hkpWorldRayCaster, shapeFilter) == 0x58, "shapeFilter offset");
