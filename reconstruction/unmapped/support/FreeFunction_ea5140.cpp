// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the project narrow string implementation in FreeFunction_a78e30.cpp using the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.11.25548-o2.json
// 0xea5140 MakeTextNode
// Adapted bodies: MakeTextNode follows the narrow string unit FreeFunction_a78e30.cpp
#include "FreeFunction_ea5140.h"

// Constructs the wide string in a new node and releases the node if construction fails.
TextNode* MakeTextNode(TextTree* tree, std::wstring&& value)
{
    auto* node = AllocateTextNode(tree);
    node->color = 0;
    node->sentinel = false;
    try {
        new (&node->value) std::wstring(std::move(value));
    } catch (...) {
        ReleaseTextNode(tree, node);
        throw;
    }
    return node;
}
