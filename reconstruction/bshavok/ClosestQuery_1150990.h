// Source exposure: mixed (the pinned image listing; through bshavok/hkgpMeshBase.h, the public Fallout 4 sibling decompilation, CommonLibSSE-NG declarations, CrashLogger PDB names, Fallout 4 PDB names and names in the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ClosestQuery, point, unk10, unk20, unk30, distance, isInside: GUESS(low); as in bshavok/hkgpMeshView_1143300.h
// Feature, feature, kind, edge: GUESS(low); the part of the mesh that is nearest
// g_vector19ba670: GUESS(low); as in bshavok/hkReferencedObject_af3a50.h
// hkgpMeshBase, Edge, null: from bshavok/hkgpMeshBase.h, labelled there
// hkVector4: from bshavok/hkVector4.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkVector4.h"
#include "bshavok/hkgpMeshBase.h"

extern const hkVector4 g_vector19ba670;  // data at 0x19ba670, four zeros

// The answer of a search for the nearest point of a mesh.
// Declared again because bshavok/hkgpMeshView_1143300.h, the only merged header with it, leaves the part after isInside unnamed.
struct ClosestQuery
{
    // The part of the mesh the nearest point lies on.
    struct Feature
    {
        std::int32_t       kind;  // 00, which sort of part it is; the values are not known
        hkgpMeshBase::Edge edge;  // 08
    };

    ClosestQuery();  // compared: 0x1150990

    hkVector4    point;     // 00
    hkVector4    unk10;     // 10
    hkVector4    unk20;     // 20
    hkVector4    unk30;     // 30
    float        distance;  // 40
    std::uint8_t isInside;  // 44
    Feature      feature;   // 48
};
static_assert(offsetof(ClosestQuery, distance) == 0x40, "ClosestQuery::distance offset");
static_assert(offsetof(ClosestQuery, isInside) == 0x44, "ClosestQuery::isInside offset");
static_assert(offsetof(ClosestQuery, feature) == 0x48, "ClosestQuery::feature offset");
static_assert(offsetof(ClosestQuery::Feature, edge) == 0x08, "ClosestQuery::Feature::edge offset");
static_assert(sizeof(ClosestQuery) == 0x60, "ClosestQuery size");
