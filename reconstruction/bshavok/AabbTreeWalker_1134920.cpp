// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1134920 AabbTreeWalker_1134920::Walk
// Adapted bodies: none
#include "AabbTreeWalker_1134920.h"

// Traverses an AABB tree iteratively from the given root node using an inline stack.
void AabbTreeWalker_1134920::Walk(AabbNode_1134920* a_node)
{
    if (a_node == nullptr) {
        return;
    }

    NodeStack_1134920 stack;
    for (;;) {
        if ((a_node->flags & 0x8000U) != 0) {
            if (stack.size == 0) {
                break;
            }
            a_node = stack.Back();
            stack.PopBack();
        } else {
            a_node = GetNode_1134920(&treeData, a_node->childIndex);
            AabbNode_1134920* sibling =
                (a_node->siblingIndex != 0x7FFFU) ? GetNode_1134920(&treeData, a_node->siblingIndex) : nullptr;
            stack.PushBack(sibling);
        }
    }
}
