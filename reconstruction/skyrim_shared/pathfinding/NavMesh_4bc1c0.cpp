// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class layout from the merged unit NavMesh_4bc2b0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4bc1c0 NavMesh::Function4bc1c0
// Adapted bodies: none.
#include "NavMesh_4bc1c0.h"

// Copies the parent cell, the geometry, the links and the obstacle list to another mesh.
void NavMesh_4bc1c0::Function4bc1c0(BSTSmartPointer<NavMesh>& a_copy) const
{
    a_copy->parentCell = parentCell;
    vertices.CopyTo(a_copy->vertices);
    triangles.CopyTo(a_copy->triangles);
    extraEdgeInfo.CopyTo(a_copy->extraEdgeInfo);
    coverArray.CopyTo(a_copy->coverArray);
    meshGrid.CopyTo(a_copy->meshGrid);
    obstacles.CopyTo(a_copy->obstacles);
    closedDoors.CopyTo(a_copy->closedDoors);
}
