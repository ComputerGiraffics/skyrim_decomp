// Source exposure: mixed (the Fallout 4 sibling decompilation; community headers; merged units; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0), checked against the pinned image
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_2_o2.cpp:550
// 0x2009f0 BGSDecalManager::UpdateDecalNodeA
// Adapted bodies: BGSDecalManager::UpdateDecalNodeA
#include "BGSDecalManager_2009f0.h"

// Drops the decal nodes that no longer have a parent in the scene.
// To keep the cost of a frame low, each call checks only a few nodes and the next call goes on from there.
void BGSDecalManager::UpdateDecalNodeA()
{
    std::uint32_t count = decalNodes.size();
    if (count == 0) {
        return;
    }

    std::uint32_t limit = count > kMaxNodesPerUpdate ? kMaxNodesPerUpdate : count;

    std::uint32_t index = decalNodeRemoveIter;
    std::uint32_t checked = 0;
    // There is at least one node to check.
    do {
        index = WrapIndex(index, count - 1);

        if (!decalNodes[index]->parent) {
            // The last node moves into the gap, so the same index is checked next.
            EraseFast(decalNodes, index, 1);
            --count;
            // Once fewer nodes than the limit are left, each removal also lowers the limit.
            // The loop can then stop early; the nodes it did not reach wait for a later call.
            if (count < limit) {
                limit = count;
            }
        } else {
            ++index;
        }
        ++checked;
    } while (checked < limit);
    decalNodeRemoveIter = index;
}
