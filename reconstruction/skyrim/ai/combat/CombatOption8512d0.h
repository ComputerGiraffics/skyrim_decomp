// Source exposure: mixed (the pinned image listing; names from a sibling symbol file through the included memory manager header; a sibling source through the origin check).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_d_f4_mbstarray-nipoint3.cpp:633 resembles HeapObject::operatornew (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// HeapObject, CombatOption8512d0, a_size: GUESS(low) STANDIN
#pragma once

#include <cstddef>

#include "../../../bscore/MemoryManager.h"

// Comes from the game's heap.
struct HeapObject
{
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};

// Has no members that are known.
struct CombatOption8512d0 : HeapObject
{
};
