// Source exposure: mixed (community declarations; sibling declarations and CrashLogger PDB layout through hkBool.h; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCollisionFilterList: EXE_RTTI STANDIN; CrashLogger names both functions after the interfaces they come from
// hkpCollisionFilter, hkpCollidableCollidableFilter, hkpShapeCollectionFilter, hkpRayShapeCollectionFilter, hkpRayCollidableFilter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the virtual functions used here are declared
// IsCollisionEnabled, a_collidableA, a_collidableB, a_input, a_collidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community declarations return bool, the image returns an object
// hkpCollidable, hkpWorldRayCastInput, hkpCollisionFilter::type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// filters, unk30, unk3C, i: GUESS(low)
// hkArray, hkBool: from bshavok/hkArray.h and bshavok/hkBool.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkBool.h"
#include "hkReferencedObjectInlineView.h"

class hkpCollidable;
struct hkpWorldRayCastInput;

class hkpCollidableCollidableFilter
{
public:
    virtual ~hkpCollidableCollidableFilter();                                                                       // 00
    virtual hkBool IsCollisionEnabled(const hkpCollidable& a_collidableA, const hkpCollidable& a_collidableB) const = 0;  // 01
};

class hkpShapeCollectionFilter
{
public:
    virtual ~hkpShapeCollectionFilter();
};

class hkpRayShapeCollectionFilter
{
public:
    virtual ~hkpRayShapeCollectionFilter();
};

class hkpRayCollidableFilter
{
public:
    virtual ~hkpRayCollidableFilter();                                                                             // 00
    virtual hkBool IsCollisionEnabled(const hkpWorldRayCastInput& a_input, const hkpCollidable& a_collidable) const = 0;  // 01
};

class hkpCollisionFilter :
    public hkReferencedObjectInlineView,   // 00
    public hkpCollidableCollidableFilter,  // 10
    public hkpShapeCollectionFilter,       // 18
    public hkpRayShapeCollectionFilter,    // 20
    public hkpRayCollidableFilter          // 28
{
public:
    using hkpCollidableCollidableFilter::IsCollisionEnabled;
    using hkpRayCollidableFilter::IsCollisionEnabled;

    std::uint32_t unk30[2];  // 30
    std::uint32_t type;      // 38
    std::uint32_t unk3C[3];  // 3C
};
static_assert(offsetof(hkpCollisionFilter, type) == 0x38, "type offset");
static_assert(sizeof(hkpCollisionFilter) == 0x48, "hkpCollisionFilter size");

// A filter made of other filters.
class hkpCollisionFilterList : public hkpCollisionFilter
{
public:
    hkBool IsCollisionEnabled(const hkpCollidable& a_collidableA, const hkpCollidable& a_collidableB) const override;   // compared: 0xb3fc60
    hkBool IsCollisionEnabled(const hkpWorldRayCastInput& a_input, const hkpCollidable& a_collidable) const override;  // compared: 0xb3ff20

    hkArray<const hkpCollisionFilter*> filters;  // 48
};
static_assert(offsetof(hkpCollisionFilterList, filters) == 0x48, "filters offset");
