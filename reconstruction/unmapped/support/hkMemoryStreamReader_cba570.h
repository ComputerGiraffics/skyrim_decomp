// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing and its run-time type information; CrashLogger PDB names; bshavok/hkMemoryAllocator_aa3a70.h, bshavok/hkReferencedObject_aa26b0.h and bshavok/LocalPointerArray_1b2b10.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141930000_5_o2.cpp:672
// Adapted bodies: ~hkMemoryStreamReader, from src/f4staging/f4blk_141930000_5_o2.cpp (0x141935880) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// hkMemoryStreamReader, hkMemoryStreamReader::~hkMemoryStreamReader: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the code uses is declared
// hkStreamReader: EXE_RTTI STANDIN; reduced to its destructor, as bshavok/hkStreamReader_bc69c0.h brings a second hkMemoryAllocator without the function called here
// buffer, unk18, unk20: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Routercba570, unk00, ownership, released, heap: GUESS(low)
// hkBaseObject, hkReferencedObject: from bshavok/hkReferencedObject_aa26b0.h, labelled there
// hkMemoryAllocator, hkMemoryAllocator::sub_1409C7AF0: CRASHLOGGER_PDB(59818@2026.10.24); from bshavok/hkMemoryAllocator_aa3a70.h, labelled there
// g_stackMemorySlot, TlsGetValue: from bshavok/LocalPointerArray_1b2b10.h, labelled there
#pragma once

#include "../../bshavok/LocalPointerArray_1b2b10.h"
#include "../../bshavok/hkMemoryAllocator_aa3a70.h"
#include "../../bshavok/hkReferencedObject_aa26b0.h"

#include <cstddef>
#include <cstdint>

// guess: the per-thread record, of which only the allocator is used.
struct Routercba570
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* heap;         // 58
};

// Empty and inline: the compared destructor 0xcba570 uses it and finishes as a plain hkBaseObject. The included header declares it without a body.
inline hkReferencedObject::~hkReferencedObject() {}

// Reads bytes from somewhere.
class hkStreamReader : public hkReferencedObject
{
public:
    // Empty and inline; the compared destructor 0xcba570 uses it.
    ~hkStreamReader() override {}
};

// Reads bytes from a block of memory. The base classes are the ones the image's type information names.
class hkMemoryStreamReader : public hkStreamReader
{
public:
    // Gives the buffer back to the thread's allocator when the ownership word is 0 or 1.
    ~hkMemoryStreamReader() override;  // compared: 0xcba570

    void*         buffer;     // 10
    std::uint8_t  unk18[8];   // 18
    std::uint8_t  unk20[4];   // 20
    std::uint32_t ownership;  // 24
};
static_assert(offsetof(hkMemoryStreamReader, ownership) == 0x24, "ownership offset");
