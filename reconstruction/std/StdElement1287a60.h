// Source exposure: binary-analysis (the pinned image listing).
// Code origin: explicit instantiations of the compiler's standard header template over a stand-in element, as in the merged std/StdVector12896b0; operator new follows the merged unmapped/support/BNETRequester_5f8e60.h.
// SPDX-License-Identifier: CC0-1.0
// StdElement1287a60, unk000, a_other, a_size: GUESS(low) STANDIN; the element type is unknown, only its size, its two constructors and its destructor show
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../bscore/MemoryManager.h"

// The program's own operator new takes its memory from the game heap.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// The element type is not known; its size is the vector's stride in the image.
struct StdElement1287a60
{
    StdElement1287a60(const StdElement1287a60& a_other);  // callee at 0x1288d20, reached through the range copy at 0x1288220
    StdElement1287a60(StdElement1287a60&& a_other);       // callee at 0x1288a20
    ~StdElement1287a60();                                 // callee at 0x12893f0

    std::uint64_t unk000[0x2A];  // 000
};
static_assert(sizeof(StdElement1287a60) == 0x150, "StdElement1287a60 size");
