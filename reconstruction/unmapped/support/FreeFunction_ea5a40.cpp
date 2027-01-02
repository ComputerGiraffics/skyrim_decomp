// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.11.25548-o2.json
// 0xea5a40 AllocateTextNode
// Adapted bodies: none
#include "FreeFunction_ea5a40.h"

TextNode* AllocateTextNode(TextTree* tree)
{
    auto* node = static_cast<TextNode*>(allocateStorage ? allocateStorage(sizeof(TextNode)) : std::malloc(sizeof(TextNode)));
    try {
        node->left = tree->head;
        node->parent = tree->head;
        node->right = tree->head;
    } catch (...) {
        DeallocateTextNodes(tree, node, 1);
        throw;
    }
    return node;
}
