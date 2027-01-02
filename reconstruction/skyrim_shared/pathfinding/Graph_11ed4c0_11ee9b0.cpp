// Source exposure: mixed (community declarations; the merged units named below; names and declarations from the sibling decompilations momusdigital/f4_decomp and fo4-private through merged headers; CrashLogger PDB names and the executable's run-time type information through merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11ee9b0 Graph_11ed4c0::CollectNeighbors
// CI hash: 0x11ee9b0 ?CollectNeighbors@Graph_11ed4c0@@QEAAXPEAUCorner_11ee8a0@@AEAV?$BSScrapArray@PEAUCorner_11ee8a0@@@@@Z
// Adapted bodies: BSTArrayBase::size, BSScrapArray::data and BSScrapArray::operator[] follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT); they and BSScrapArray::clear, Add and AddSlot, by way of skyrim_shared/pathfinding/NavMeshObstacleManager_4cbce0.h, where Add and AddSlot belong to BSTArray
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1426e4f60.cpp:636 resembles BSScrapArray::clear (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_e_f4_mbsscraparray-bstarray.cpp:60 resembles BSScrapArray::Add (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_d_f4.cpp:248 resembles BSScrapArray::data (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14019a8e0.cpp:44 resembles BSScrapArray::operator[] (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "Graph_11ed4c0_11ee9b0.h"

// Counts how often each corner is used by the faces around a_node and collects those used once, without a_node itself. The index of the
// last loop is a wider number, as in the accepted OpenEdgeCheck_11ee8a0::HasOpenEdge, which does the same count.
void Graph_11ed4c0::CollectNeighbors(Corner_11ee8a0* a_node, BSScrapArray<Corner_11ee8a0*>& a_out)
{
    a_out.clear(false);
    for (std::uint32_t i = 0; i < a_node->faces.size; ++i) {
        for (std::uint32_t j = 0; j < 3; ++j) {
            a_node->faces[i]->corners[j]->uses = 0;
        }
    }
    for (std::uint32_t i = 0; i < a_node->faces.size; ++i) {
        for (std::uint32_t j = 0; j < 3; ++j) {
            ++a_node->faces[i]->corners[j]->uses;
        }
    }
    for (std::uint32_t i = 0; i < a_node->faces.size; ++i) {
        for (std::int64_t j = 0; j < 3; ++j) {
            Face_11ee8a0* const face = a_node->faces[i];
            if (face->corners[j]->uses == 1 && face->corners[j] != a_node) {
                a_out.Add(face->corners[j]);
            }
        }
    }
}
