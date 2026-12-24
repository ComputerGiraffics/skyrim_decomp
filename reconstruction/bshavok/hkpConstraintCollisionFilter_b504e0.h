// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: written from the pinned image listing; the form follows the merged hkpSimulation::FinishLoadedObject (reconstruction/bshavok/hkpSimulation_b514a0.cpp)
// SPDX-License-Identifier: CC0-1.0
// hkpConstraintCollisionFilter: STANDIN EXE_RTTI; the class of the tables that its constructor stores
// hkpPairCollisionFilter, hkpCollisionFilter, hkpCollidableCollidableFilter, hkpShapeCollectionFilter, hkpRayShapeCollectionFilter, hkpRayCollidableFilter, hkpConstraintListener: STANDIN EXE_RTTI; its bases at the offsets the type information gives; the merged headers that declare them have no constructors for loaded objects
// PairMap_b504e0, elements, numElements, hashMod, unk30, unk48, unk58: STANDIN GUESS(low); the map is typed after the merged reconstruction/unmapped/support/hkMapBase_ac5550.h
// FinishLoadedObject, a_object, a_finishing, a_flag, flag: GUESS(low); named for what the body does
// hkReferencedObject, hkFinishLoadedObjectFlag, finishing: from bshavok/hkbNode.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbNode.h"

// The four small filter interfaces. Only their tables matter here: slot 0x0 is the destructor, and later slots are left out.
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

// Told about constraints.
class hkpConstraintListener
{
public:
    virtual ~hkpConstraintListener();
};

class hkpCollisionFilter :
    public hkReferencedObject,
    public hkpCollidableCollidableFilter,
    public hkpShapeCollectionFilter,
    public hkpRayShapeCollectionFilter,
    public hkpRayCollidableFilter
{
public:
    // Leaves the loaded data as it is.
    hkpCollisionFilter(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    std::uint64_t unk30[3];  // 30
};
static_assert(sizeof(hkpCollisionFilter) == 0x48, "hkpCollisionFilter size");

// A hash map that starts without elements.
struct PairMap_b504e0
{
    void*        elements = nullptr;  // 00
    std::int32_t numElements = 0;     // 08
    std::int32_t hashMod = -1;        // 0C
};
static_assert(sizeof(PairMap_b504e0) == 0x10, "PairMap_b504e0 size");

class hkpPairCollisionFilter : public hkpCollisionFilter
{
public:
    // Empties the map, which is not saved; the pointer after it stays as loaded.
    hkpPairCollisionFilter(hkFinishLoadedObjectFlag a_flag) : hkpCollisionFilter(a_flag) {}

    PairMap_b504e0 unk48;  // 48
    void*          unk58;  // 58
};
static_assert(sizeof(hkpPairCollisionFilter) == 0x60, "hkpPairCollisionFilter size");

class hkpConstraintCollisionFilter : public hkpPairCollisionFilter, public hkpConstraintListener
{
public:
    // Adds nothing to what the bases do.
    hkpConstraintCollisionFilter(hkFinishLoadedObjectFlag a_flag) : hkpPairCollisionFilter(a_flag) {}

    // Used on an object that was loaded from a file.
    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xb504e0
};
static_assert(sizeof(hkpConstraintCollisionFilter) == 0x68, "the size its deleting destructor frees");
