// Source exposure: mixed (the public sibling momusdigital/f4_decomp and CommonLibSSE-NG declarations through skyrim_shared/pathfinding/BSNavmeshRaycast.h and skyrim_shared/pathfinding/BSNavmeshRaycast_120b9c0.h, labelled there; the pinned image listing).
// Code origin: the template is in BSNavmeshRaycast.h, where its origin is declared; this file only instantiates it.
// SPDX-License-Identifier: CC0-1.0
// 0x120c1d0 BSNavmeshRaycast::Cast
// CI hash: 0x120c1d0 ??$Cast@VFindMatchingEdgeFunctorUseHandles@@V?$WeightedCrossing120b9c0@VPathTriangleTest120c1d0@@@@@BSNavmeshRaycast@@QEAA_NAEAVFindMatchingEdgeFunctorUseHandles@@AEAV?$WeightedCrossing120b9c0@VPathTriangleTest120c1d0@@@@AEAUBSFastNavmeshEdgeLocation@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none here; those of the template are listed in BSNavmeshRaycast.h
#include "BSNavmeshRaycast_120c1d0.h"

// A ray that weighs the triangles of a path that is known already.
template bool BSNavmeshRaycast::Cast<FindMatchingEdgeFunctorUseHandles, WeightedCrossing120b9c0<PathTriangleTest120c1d0>>(
    FindMatchingEdgeFunctorUseHandles& matchEdge, WeightedCrossing120b9c0<PathTriangleTest120c1d0>& canTraverse, BSFastNavmeshEdgeLocation& result);
