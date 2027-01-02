// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MakeTextNode, TextNode, left, parent, right, color, sentinel, value, TextTree, head, ReleaseTextNode, tree, node, AllocateTextNode: GUESS(low)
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

void ReleaseTextNode(TextTree* tree, TextNode* node);
TextNode* AllocateTextNode(TextTree* tree);

TextNode* MakeTextNode(TextTree* tree, std::wstring&& value);  // compared: 0xea5140
