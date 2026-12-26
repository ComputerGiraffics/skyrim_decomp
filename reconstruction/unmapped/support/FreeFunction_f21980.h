// Source exposure: mixed (sibling code; declarations of FreeFunction_f20ec0.h, NiAVObject_150ed00.h and ShadowSceneNode_150ed00.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling bodies named below; offsets and callees from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_d_o2.cpp:781
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_d_o2.cpp:1004
// 0xf21980 FindCollisionDataAndCollisions
// 0xf21b60 TestCollisionDataAndCollisions
// FindCollisionDataAndCollisions, TestCollisionDataAndCollisions: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Calleef21690, kSwitchNodeRtti_331c670, time, first, second, collision, firstObject, secondObject, node, i, end, rtti, child, childItem: GUESS(low)
// NiAVObject, NiNode, children, collisionObject: from gamebryo/nimain/NiAVObject_150ed00.h and the headers it includes, labelled there
// NiSwitchNode, index: from bsshader/ShadowSceneNode_150ed00.h, labelled there
// Item_f20ec0, Functionf20ec0, binSize, holder, maxDepth, root: from unmapped/support/FreeFunction_f20ec0.h, labelled there
// Adapted bodies: FindCollisionDataAndCollisions (0x141bdd740) and TestCollisionDataAndCollisions (0x141bdd930), from src/f4staging/f4blk_141bd0000_d_o2.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0; the two addresses are in the Fallout 4 build that project decompiles.
#pragma once

// NiRTTI, AsNode, GetRTTI, baseRTTI: from gamebryo/nimain/NiObject_150ed00.h, labelled there
// _freeIdx, GetAt: from gamebryo/nimain/NiTArray_150ed00.h, labelled there
// get: from gamebryo/nimain/NiPointer_194880.h, labelled there

// Used from there: only NiSwitchNode.
#include "../../bsshader/ShadowSceneNode_150ed00.h"
#include "FreeFunction_f20ec0.h"

// The type record of switch nodes (guess).
extern const NiRTTI kSwitchNodeRtti_331c670;

// Tests one pair; returns 1 to stop the search (guess).
int Calleef21690(float time, Item_f20ec0* first, Item_f20ec0* second);  // callee at 0xf21690, declared only

// Tests the children of a side that has no collision data of its own, one by one in its place; of a switch node only
// the active child. 1 stops the search, 0 lets it go on.
int FindCollisionDataAndCollisions(float time, Item_f20ec0* first, Item_f20ec0* second);  // compared: 0xf21980
// Tests the children of a side that has no collision data of its own, one by one in its place, with a test that also
// reports through collision; of a switch node every child up to the active one. 1 stops the search, 0 lets it go on.
int TestCollisionDataAndCollisions(float time, Item_f20ec0* first, Item_f20ec0* second, bool* collision);  // compared: 0xf21b60
