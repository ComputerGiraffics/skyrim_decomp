// Source exposure: mixed (CrashLogger PDB names and the Fallout 4 sibling momusdigital/f4_decomp@ac7151ed through FixedVector_1404890.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the list is the library's FixedVector of FixedVector_1404890.h, used unchanged.
// SPDX-License-Identifier: CC0-1.0
// 0x1307c90 bnet::impl::FixedVector<Item_1307c90, 16, 1, 1, GrowthAllocator<Item_1307c90>>::~FixedVector
// Adapted bodies: FixedVector::clear, in FixedVector_1404890.h and named there
#include "FixedVector_1307c90.h"

// Destroys the items, wherever they are, and then the vector.
template RequestQueue::~FixedVector();
