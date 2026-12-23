// Source exposure: mixed (the executable's run-time type information; CommonLibSSE-NG declarations and CrashLogger PDB layouts, also through hkbNode.h; the pinned image listing).
// Code origin: written from the pinned image listing; the function follows the merged bshavok/hkaFootstepAnalysisInfoContainer_bfaf70.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpGroupCollisionFilter: EXE_RTTI STANDIN; the class of the five tables that its constructor stores
// hkpCollisionFilter, hkpCollidableCollidableFilter, hkpShapeCollectionFilter, hkpRayShapeCollectionFilter, hkpRayCollidableFilter, type: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); of the virtual functions only the destructors are declared
// unk30, unk3C, unk48: GUESS(low); named by offset
// FinishLoadedObject: GUESS(low); named for what the body does
// a_object, a_finishing, a_flag, flag: GUESS(low)
// hkReferencedObject, hkFinishLoadedObjectFlag, finishing: from bshavok/hkbNode.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"

class hkpCollidableCollidableFilter
{
public:
    virtual ~hkpCollidableCollidableFilter();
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
    virtual ~hkpRayCollidableFilter();
};

class hkpCollisionFilter :
    public hkReferencedObject,             // 00
    public hkpCollidableCollidableFilter,  // 10
    public hkpShapeCollectionFilter,       // 18
    public hkpRayShapeCollectionFilter,    // 20
    public hkpRayCollidableFilter          // 28
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkpCollisionFilter(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}
    ~hkpCollisionFilter() override;

    std::uint64_t unk30;     // 30
    std::uint32_t type;      // 38
    std::uint32_t unk3C[3];  // 3C
};
static_assert(offsetof(hkpCollisionFilter, type) == 0x38, "type offset");
static_assert(sizeof(hkpCollisionFilter) == 0x48, "hkpCollisionFilter size");

class hkpGroupCollisionFilter : public hkpCollisionFilter
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkpGroupCollisionFilter(hkFinishLoadedObjectFlag a_flag) : hkpCollisionFilter(a_flag) {}
    ~hkpGroupCollisionFilter() override;

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xb9b5d0

    std::uint64_t unk48[17];  // 48
};
static_assert(sizeof(hkpGroupCollisionFilter) == 0xD0, "the size its deleting destructor passes to the delete");
