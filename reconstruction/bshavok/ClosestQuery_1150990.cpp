// Source exposure: mixed (the pinned image listing; through bshavok/hkgpMeshBase.h, the public Fallout 4 sibling decompilation, CommonLibSSE-NG declarations, CrashLogger PDB names, Fallout 4 PDB names and names in the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23506-o2-noeh-root-includes.json
// Update 1: Havok code, it fills the answer that hkgpMeshView::GetClosestPoint asks for, with an edge of hkgpMeshBase; 19.00.23918 tried, hkgpMeshBase::Edge::null stays a call instead of being written in place
// 0x1150990 ClosestQuery::ClosestQuery
// Adapted bodies: none
#include "ClosestQuery_1150990.h"

// Starts with no point found: the distance is larger than any real one, and no part of the mesh is
// named. unk30 stays unset.
ClosestQuery::ClosestQuery() :
    point(g_vector19ba670),
    unk10(g_vector19ba670),
    unk20(g_vector19ba670),
    distance(3.40282e+38f),
    isInside(0)
{
    feature.kind = 0;
    feature.edge = hkgpMeshBase::Edge::null();
}
