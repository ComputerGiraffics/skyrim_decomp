// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AllocateTextNode, TextNode, left, parent, right, color, sentinel, value, TextTree, head, DeallocateTextNodes, tree, node, allocateStorage, count: GUESS(low)
#pragma once

#include <string>
#include <new>

struct TextNode
{
    TextNode* left;
    TextNode* parent;
    TextNode* right;
    unsigned char color;
    bool sentinel;
    std::wstring value;
};

struct TextTree
{
    TextNode* head;
};

void DeallocateTextNodes(TextTree* tree, TextNode* node, std::size_t count);
#include <cstdlib>
extern void* (*allocateStorage)(std::size_t);

TextNode* AllocateTextNode(TextTree* tree);  // compared: 0xea5a40
