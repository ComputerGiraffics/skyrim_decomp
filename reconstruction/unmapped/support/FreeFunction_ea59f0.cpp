// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.11.25548-o2.json
// 0xea59f0 AllocateHeadNode
// Adapted bodies: none
#include "FreeFunction_ea59f0.h"

TextNode* AllocateHeadNode(TextTree* tree)
{
    auto* node = static_cast<TextNode*>(allocateStorage ? allocateStorage(sizeof(TextNode)) : std::malloc(sizeof(TextNode)));
    try {
        node->left = node;
        node->parent = node;
        node->right = node;
    } catch (...) {
        DeallocateTextNodes(tree, node, 1);
        throw;
    }
    node->color = 1;
    node->sentinel = true;
    return node;
}
