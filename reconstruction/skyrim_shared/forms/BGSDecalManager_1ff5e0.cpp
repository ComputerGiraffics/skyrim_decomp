// Source exposure: mixed (community declarations; the public Fallout 4 and New Vegas siblings; the pinned image listing; the sources named in the included headers).
// Code origin: adapted from the cited sibling bodies to the calls and layouts of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1ff5e0 BGSDecalManager::UpdateDecals
// Adapted bodies: BGSDecalManager::UpdateDecalNodeA, EraseFast and WrapIndex (both in the header) from the cited Fallout 4 sibling, BGSDecalManager::UpdateDecals after the cited New Vegas sibling (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_2_o2.cpp:550 (BGSDecalManager::UpdateDecalNodeA)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_2_o2.cpp:528 (EraseFast)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdecalmanager.cpp:1156 (BGSDecalManager::UpdateDecals)
#include "BGSDecalManager_1ff5e0.h"

// Drops the decal nodes that no longer have a parent in the scene.
// To keep the cost of a frame low, each call checks only a few nodes and the next call goes on from there.
// Inlined below; BGSDecalManager_2009f0.cpp holds the same body as a function of its own, compared at 0x2009f0.
inline void BGSDecalManager::UpdateDecalNodeA()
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

// The decal work of one frame: resets the counts, then updates the decals, the emitters and the nodes.
void BGSDecalManager::UpdateDecals()
{
    decalCountCurrentFrame = 0;
    skinDecalCountCurrentFrame = 0;
    Function2003a0();
    Function2005e0();
    UpdateDecalNodeA();
}
