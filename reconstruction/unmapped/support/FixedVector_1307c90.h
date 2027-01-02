// Source exposure: mixed (CrashLogger PDB names and the Fallout 4 sibling momusdigital/f4_decomp@ac7151ed through FixedVector_1404890.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the list is the library's FixedVector of FixedVector_1404890.h, used unchanged.
// SPDX-License-Identifier: CC0-1.0
// Item_1307c90: GUESS(low) STANDIN; the merged Item139b980 in FreeFunction_139b980.h is the same item, with its entries as a class of their own whose destructor is only declared
// RequestQueue: GUESS(low); as DownloadSession_1390650.h names its first queue, whose destructor this is
// Entries, unk00, unk08, entries: GUESS(low)
// bnet::impl::FixedVector: from FixedVector_1404890.h, labelled there; GrowthAllocator: from GrowthAllocator.h, labelled there; Item139bae0: from InlineArray139bae0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FixedVector_1404890.h"
#include "GrowthAllocator.h"
#include "InlineArray139bae0.h"

// One item of the queue: two values, and eight entries in place or any number of them in a vector.
struct Item_1307c90
{
    using Entries = bnet::impl::FixedVector<Item139bae0, 8, 1, 1, GrowthAllocator<Item139bae0>>;

    std::uint64_t unk00;    // 000
    std::uint64_t unk08;    // 008
    Entries       entries;  // 010
};
static_assert(offsetof(Item_1307c90, entries) == 0x10, "Item_1307c90::entries offset");
static_assert(sizeof(Item_1307c90) == 0x130, "Item_1307c90 size");

// Sixteen items in place, or any number of them in a vector. The destructor is compared: 0x1307c90
// Items139be60 in FixedVector_139be60.h is the same list with the other form of the item.
using RequestQueue = bnet::impl::FixedVector<Item_1307c90, 16, 1, 1, GrowthAllocator<Item_1307c90>>;
static_assert(sizeof(RequestQueue) == 0x1320, "RequestQueue size");

// noinline: the target calls this instantiation out of line at 0x1309440; the merged Function13077e0 (0x13077e0) calls it there too
template <>
void std::vector<Item139bae0, GrowthAllocator<Item139bae0>>::clear() noexcept;  // callee at 0x1309440
