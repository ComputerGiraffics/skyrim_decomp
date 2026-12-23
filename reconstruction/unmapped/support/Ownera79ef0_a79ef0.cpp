// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/FreeFunction_a78e30.h and unmapped/support/TreeKeya7f720.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_6_o2.cpp:101
// Adapted bodies: Functiona79ef0, RotateLeft, RotateRight, from src/f4staging/f4blk_141b30000_6_o2.cpp (0x141b36180) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0xa79ef0 Ownera79ef0::Functiona79ef0
// CI hash: 0xa79ef0 ?Functiona79ef0@Ownera79ef0@@QEAA?AUIterator_a79ef0@@_NPEAUNode_a78e30@@$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
#include "Ownera79ef0_a79ef0.h"

// Links a new node holding a_value under a_parent, on the left when a_addLeft is true, or as the only node when
// a_parent is the head, then rebalances. Reports a length error when the tree is full.
Iterator_a79ef0 Ownera79ef0::Functiona79ef0(bool a_addLeft, Node_a78e30* a_parent, std::string&& a_value)
{
    if (max_size() - 1 <= count) {
        std::_Xlength_error("map/set<T> too long");
    }
    Node_a78e30* added = Functiona78e30(this, std::move(a_value));
    ++count;
    added->links[parent_a79ef0] = a_parent;
    if (a_parent == head) {
        Root() = added;
        Leftmost() = added;
        Rightmost() = added;
    } else if (a_addLeft) {
        a_parent->links[left_a79ef0] = added;
        if (a_parent == Leftmost()) {
            Leftmost() = added;
        }
    } else {
        a_parent->links[right_a79ef0] = added;
        if (a_parent == Rightmost()) {
            Rightmost() = added;
        }
    }
    for (Node_a78e30* node = added; node->links[parent_a79ef0]->color == kRed_a79ef0;) {
        if (node->links[parent_a79ef0] == node->links[parent_a79ef0]->links[parent_a79ef0]->links[left_a79ef0]) {
            a_parent = node->links[parent_a79ef0]->links[parent_a79ef0]->links[right_a79ef0];
            if (a_parent->color == kRed_a79ef0) {
                node->links[parent_a79ef0]->color = kBlack_a79ef0;
                a_parent->color = kBlack_a79ef0;
                node->links[parent_a79ef0]->links[parent_a79ef0]->color = kRed_a79ef0;
                node = node->links[parent_a79ef0]->links[parent_a79ef0];
            } else {
                if (node == node->links[parent_a79ef0]->links[right_a79ef0]) {
                    node = node->links[parent_a79ef0];
                    RotateLeft(node);
                }
                node->links[parent_a79ef0]->color = kBlack_a79ef0;
                node->links[parent_a79ef0]->links[parent_a79ef0]->color = kRed_a79ef0;
                RotateRight(node->links[parent_a79ef0]->links[parent_a79ef0]);
            }
        } else {
            a_parent = node->links[parent_a79ef0]->links[parent_a79ef0]->links[left_a79ef0];
            if (a_parent->color == kRed_a79ef0) {
                node->links[parent_a79ef0]->color = kBlack_a79ef0;
                a_parent->color = kBlack_a79ef0;
                node->links[parent_a79ef0]->links[parent_a79ef0]->color = kRed_a79ef0;
                node = node->links[parent_a79ef0]->links[parent_a79ef0];
            } else {
                if (node == node->links[parent_a79ef0]->links[left_a79ef0]) {
                    node = node->links[parent_a79ef0];
                    RotateRight(node);
                }
                node->links[parent_a79ef0]->color = kBlack_a79ef0;
                node->links[parent_a79ef0]->links[parent_a79ef0]->color = kRed_a79ef0;
                RotateLeft(node->links[parent_a79ef0]->links[parent_a79ef0]);
            }
        }
    }
    Root()->color = kBlack_a79ef0;
    return Iterator_a79ef0(added);
}
