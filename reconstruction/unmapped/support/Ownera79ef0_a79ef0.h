// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/FreeFunction_a78e30.h and unmapped/support/TreeKeya7f720.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Ownera79ef0, Functiona79ef0, Tree_a78e30, Iterator_a79ef0, Root, Leftmost, Rightmost, a_addLeft, a_parent, a_value, a_node, kRed_a79ef0, kBlack_a79ef0, parent_a79ef0, left_a79ef0, right_a79ef0, Treea7f720, RotateLeft, RotateRight, head, count, node, pivot, max_size: GUESS(low)
// added: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Node_a78e30, links, color, sentinel, Functiona78e30: from unmapped/support/FreeFunction_a78e30.h, labelled there
// TreeKeya7f720: from unmapped/support/TreeKeya7f720.h, labelled there
#pragma once

#include <cstddef>
#include <string>
#include <utility>

#include "FreeFunction_a78e30.h"
#include "TreeKeya7f720.h"

// The positions of a node's three links.
constexpr int left_a79ef0 = 0;
constexpr int parent_a79ef0 = 1;
constexpr int right_a79ef0 = 2;

constexpr unsigned char kRed_a79ef0 = 0;
constexpr unsigned char kBlack_a79ef0 = 1;

// The tree that Functiona78e30 makes nodes for: its head node and the number of values.
struct Tree_a78e30
{
    Node_a78e30* head;   // 00
    std::size_t  count;  // 08
};
static_assert(sizeof(Tree_a78e30) == 0x10, "Tree_a78e30 size");

// A position in the tree, given back by an insertion.
struct Iterator_a79ef0
{
    // Holds the node.
    explicit Iterator_a79ef0(Node_a78e30* a_node) : node(a_node) {}

    Node_a78e30* node;  // 00
};

// guess: a red-black tree of strings, as the standard set has it.
class Ownera79ef0 : public Tree_a78e30
{
public:
    // Links a new node holding a_value under a_parent, on the left when a_addLeft is true, or as the only node when
    // a_parent is the head, then rebalances. Reports a length error when the tree is full.
    Iterator_a79ef0 Functiona79ef0(bool a_addLeft, Node_a78e30* a_parent, std::string&& a_value);  // compared: 0xa79ef0

private:
    // The largest number of nodes the tree may count.
    std::size_t max_size() const { return static_cast<std::size_t>(-1) / sizeof(Node_a78e30); }

    // The topmost node, which the head keeps as its parent.
    Node_a78e30*& Root() { return head->links[parent_a79ef0]; }
    // The node with the smallest value.
    Node_a78e30*& Leftmost() { return head->links[left_a79ef0]; }
    // The node with the largest value.
    Node_a78e30*& Rightmost() { return head->links[right_a79ef0]; }

    // Rotates the subtree at a_node to the left.
    void RotateLeft(Node_a78e30* a_node)
    {
        Node_a78e30* pivot = a_node->links[right_a79ef0];
        a_node->links[right_a79ef0] = pivot->links[left_a79ef0];
        if (!pivot->links[left_a79ef0]->sentinel) {
            pivot->links[left_a79ef0]->links[parent_a79ef0] = a_node;
        }
        pivot->links[parent_a79ef0] = a_node->links[parent_a79ef0];
        if (a_node == head->links[parent_a79ef0]) {
            head->links[parent_a79ef0] = pivot;
        } else if (a_node == a_node->links[parent_a79ef0]->links[left_a79ef0]) {
            a_node->links[parent_a79ef0]->links[left_a79ef0] = pivot;
        } else {
            a_node->links[parent_a79ef0]->links[right_a79ef0] = pivot;
        }
        pivot->links[left_a79ef0] = a_node;
        a_node->links[parent_a79ef0] = pivot;
    }

    // Rotates the subtree at a_node to the right with main's rotation of a standard tree, whose node begins with
    // the same three links, colour and end mark.
    void RotateRight(Node_a78e30* a_node)
    {
        using Treea7f720 = std::_Tree_val<std::_Tree_simple_types<TreeKeya7f720>>;
        reinterpret_cast<Treea7f720*>(this)->_Rrotate(reinterpret_cast<Treea7f720::_Nodeptr>(a_node));
    }
};
