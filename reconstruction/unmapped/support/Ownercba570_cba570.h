// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; CrashLogger PDB names; bshavok/hkMemoryAllocator_aa3a70.h and bshavok/LocalPointerArray_1b2b10.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141930000_5_o2.cpp:672
// Adapted bodies: ~Ownercba570, from src/f4staging/f4blk_141930000_5_o2.cpp (0x141935880) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Ownercba570::~Ownercba570, unk08, unk18, unk20, buffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Ownercba570: GUESS(low) STANDIN; only what the code uses is declared
// Basecba570, Routercba570, unk00, ownership, released, heap: GUESS(low)
// hkMemoryAllocator, hkMemoryAllocator::sub_1409C7AF0: CRASHLOGGER_PDB(59818@2026.10.24); from bshavok/hkMemoryAllocator_aa3a70.h, labelled there
// g_stackMemorySlot, TlsGetValue: from bshavok/LocalPointerArray_1b2b10.h, labelled there
#pragma once

#include "../../bshavok/LocalPointerArray_1b2b10.h"
#include "../../bshavok/hkMemoryAllocator_aa3a70.h"

#include <cstddef>
#include <cstdint>

// guess: the per-thread record, of which only the allocator is used.
struct Routercba570
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* heap;         // 58
};

// guess: the base of the reader. The code shows only that a base class is torn down after the buffer is given back; its name
// and that its destructor is empty are guesses.
class Basecba570
{
public:
    // guess: nothing of its own to destroy.
    virtual ~Basecba570() {}
};

class Ownercba570 : public Basecba570
{
public:
    // Gives the buffer back to the thread's allocator when the ownership word is 0 or 1.
    virtual ~Ownercba570();

    std::uint8_t  unk08[8];   // 08
    void*         buffer;     // 10
    std::uint8_t  unk18[8];   // 18
    std::uint8_t  unk20[4];   // 20
    std::uint32_t ownership;  // 24
};
static_assert(offsetof(Ownercba570, ownership) == 0x24, "ownership offset");
