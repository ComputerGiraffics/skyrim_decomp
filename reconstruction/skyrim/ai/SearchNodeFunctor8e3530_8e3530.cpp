// Source exposure: mixed (community headers; the public sibling momusdigital/f4_decomp through a merged header; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; adapted bodies are named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8e3530 SearchNodeFunctor8e3530::operator()
// CI hash: 0x8e3530 ??RSearchNodeFunctor8e3530@@QEAA_NAEBUBSFastNavmeshEdgeLocation@@AEBUBSFastNavmeshEdgeHandle@@PEBUBSNavmeshEdgeExtraInfo@@@Z
// Adapted bodies: BSNavmesh::GetCenter, from skyrim_shared/pathfinding/BSNavmeshRaycast.h, which adapted it from the sibling below; OpenNode, from the merged unit unmapped/support/FreeFunction_8e1eb0.cpp (CC0-1.0); the constructors and operators of NiPoint3, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp (MIT) through gamebryo/nimain/NiPoint3_2dfa60.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_c_o2.cpp:268 (BSNavmesh::GetCenter, by way of skyrim_shared/pathfinding/BSNavmeshRaycast.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141110000_2_f2_mnipoint3ops-nipoint3.cpp:96 resembles BSNavmesh::GetCenter (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#include "SearchNodeFunctor8e3530_8e3530.h"

// Takes the position on the crossed edge (the goal itself on the goal triangle) and opens the node behind it.
bool SearchNodeFunctor8e3530::operator()(const BSFastNavmeshEdgeLocation& a_from, const BSFastNavmeshEdgeHandle& a_to, const BSNavmeshEdgeExtraInfo*)
{
    NiPoint3 first;
    NiPoint3 second;
    a_from.navmesh->Function11df7f0(a_from.triangle, a_from.edge, first, second);

    NiPoint3 point = g_zeroPoint331c458;
    if (a_to.navmesh == goal->navmesh && a_to.triangle == goal->triangle) {
        point = goal->location;
    } else {
        const NiPoint3 centre = a_to.navmesh->GetCenter(a_to.triangle);
        if (Function11fb320(first, second, start->location, goal->location, point)) {
            MoveToward(point, centre, g_float20a3cd0);
        } else {
            point = centre;
        }
    }

    BSFastNavmeshTriLocation position;
    position.navmesh = a_to.navmesh;
    position.triangle = a_to.triangle;
    position.location = point;
    node = OpenNode(table, position, a_from, node, g_float20a3d00);
    edge = a_to.edge;
    return true;
}
