// Source exposure: mixed (CrashLogger PDB names through the included header; the Fallout 4 sibling momusdigital/f4_decomp@ac7151ed through FixedVector_1404890.h; the pinned image listing).
// Code origin: an instantiation of the erase of FixedVector_1404890.h, which is adapted from that sibling
// SPDX-License-Identifier: CC0-1.0
// Items139be60: GUESS(low) STANDIN; the list whose clear is the merged 0x139b980. That it has sixteen places is read from the merged DownloadSession_1390650.h, whose first queue has the room for them
// a_first, a_last, a_target: GUESS(low)
// bnet::impl::FixedVector, erase, clear: from FixedVector_1404890.h, labelled there; Item139b980: from FreeFunction_139b980.h, labelled there; GrowthAllocator: from GrowthAllocator.h, labelled there
#pragma once

#include "FixedVector_1404890.h"
#include "FreeFunction_139b980.h"
#include "GrowthAllocator.h"

// The same list as RequestQueue in FixedVector_1307c90.h, with the entries of an item as a class of their own.
using Items139be60 = bnet::impl::FixedVector<Item139b980, 16, 1, 1, GrowthAllocator<Item139b980>>;
static_assert(sizeof(Items139be60) == 0x1320, "Items139be60 size");

// noinline: the image calls this move of the library out of line at 0x138ee20.
template <>
Item139b980* std::_Move_unchecked<Item139b980*, Item139b980*>(Item139b980* a_first, Item139b980* a_last, Item139b980* a_target);  // callee at 0x138ee20

// noinline: the image calls this clear out of line at 0x139b980; FreeFunction_139b980.cpp compiles that address.
template <>
void Items139be60::clear();  // callee at 0x139b980

extern template Item139b980* Items139be60::erase(Item139b980*, Item139b980*);  // compared: 0x139be60
