// Source exposure: mixed (CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the list is the library's FixedVector of FixedVector_1404890.h, used unchanged.
// SPDX-License-Identifier: CC0-1.0
// 0x1307c90 bnet::impl::FixedVector<Item_1307c90, 16, 1, 1, GrowthAllocator<Item_1307c90>>::~FixedVector
// Adapted bodies: none
#include "FixedVector_1307c90.h"

// noinline: the target calls this instantiation out of line at 0x1309440; the merged Function13077e0 (0x13077e0) calls it there too
template <>
void std::vector<Item139bae0, GrowthAllocator<Item139bae0>>::clear() noexcept;  // callee at 0x1309440

// Destroys the items, wherever they are, and then the vector.
template RequestQueue::~FixedVector();
