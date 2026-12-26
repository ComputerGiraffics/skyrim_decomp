// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TreeNode_1135980, maximum, minimum, left, right, unk0C, unk14, parentAndLeaf, skip, kLeaf, NodePool_1135980, Get, BoundsTree_1135980, UpdateNode, unk00, nodes, a_node, a_index, a_skip, Smaller_1135980, Larger_1135980, a_left, a_right: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// A node of a tree of boxes whose limits are 16-bit numbers.
struct TreeNode_1135980
{
    static constexpr std::uint16_t kLeaf = 0x8000;

    std::uint16_t maximum[3];     // 00
    std::uint16_t minimum[3];     // 06
    std::uint32_t unk0C;          // 0C
    std::uint16_t left;           // 10
    std::uint16_t right;          // 12
    std::uint32_t unk14;          // 14
    std::uint16_t parentAndLeaf;  // 18
    std::uint16_t skip;           // 1A
};
static_assert(offsetof(TreeNode_1135980, parentAndLeaf) == 0x18, "TreeNode_1135980::parentAndLeaf offset");

struct NodePool_1135980
{
    TreeNode_1135980* Get(std::uint16_t a_index);  // callee at 0x1135e30
};

class BoundsTree_1135980
{
public:
    // Links the children to their parent, sets where to go on after each node, and refits the box from below.
    void UpdateNode(TreeNode_1135980* a_node, std::uint16_t a_index, std::uint16_t a_skip);  // compared: 0x1135980

    std::uint8_t     unk00[0x20];  // 00
    NodePool_1135980 nodes;        // 20
};
