// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the included merged headers; CrashLogger PDB names; sibling declarations through the included merged headers; community headers, 2013 linker map names, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpAabbPhantom: EXE_RTTI; the table that holds the compared function in slot 0x0C
// GetMotionState, GetType, CalcAabb, AddOverlappingCollidable, IsOverlappingCollidableAdded, RemoveOverlappingCollidable, EnsureDeterministicOrder, Clone, a_aabb, a_collidable, hkpPhantom, hkpPhantomType: from hkpSimpleShapePhantom_b62b90.h, labelled there
// aabb, overlappingCollidables, orderDirty: from hkpAabbPhantom_b4ec60.h, labelled there
// a_collisionFilterInfo: the constructor is declared as in bhkAabbPhantom_1083610.h
// operator new, a_size: from hkpSimpleShapePhantom_b62740.h, labelled there
// AllocateHavokObject, hkAabb, hkArray, hkpCollidable, hkMotionState: from the included headers, labelled there

#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_b4de90.h"
#include "hkAabb.h"

// A phantom with the shape of a box along the axes.
class hkpAabbPhantom : public hkpPhantom
{
public:
    hkpAabbPhantom(const hkAabb& a_aabb, std::uint32_t a_collisionFilterInfo);  // callee at 0xb4e380

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }

    hkMotionState* GetMotionState() override;                                                 // 05
    hkpPhantomType GetType() const override;                                                  // 06
    void           CalcAabb(hkAabb& a_aabb) override;                                         // 07
    void           AddOverlappingCollidable(hkpCollidable* a_collidable) override;            // 08
    bool           IsOverlappingCollidableAdded(const hkpCollidable* a_collidable) override;  // 09
    void           RemoveOverlappingCollidable(hkpCollidable* a_collidable) override;         // 0A
    void           EnsureDeterministicOrder() override;                                       // 0B
    hkpPhantom*    Clone() const override;                                                    // 0C, compared: 0xb4ed40

    hkAabb                  aabb;                    // 0F0
    hkArray<hkpCollidable*> overlappingCollidables;  // 110
    bool                    orderDirty;              // 120
};
static_assert(sizeof(hkpAabbPhantom) == 0x130, "hkpAabbPhantom size");
