// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing and its run-time type information; CrashLogger PDB names; bshavok/hkMemoryAllocator_aa3a70.h, bshavok/hkReferencedObject_aa26b0.h and bshavok/LocalPointerArray_1b2b10.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141930000_5_o2.cpp:672
// Adapted bodies: ~hkMemoryStreamReader, from src/f4staging/f4blk_141930000_5_o2.cpp (0x141935880) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xcba570 hkMemoryStreamReader::~hkMemoryStreamReader
// CI hash: 0xcba570 ??1hkMemoryStreamReader@@UEAA@XZ
#include "hkMemoryStreamReader_cba570.h"

// Gives the buffer back to the thread's allocator when the ownership word is 0 or 1.
hkMemoryStreamReader::~hkMemoryStreamReader()
{
    if (ownership <= 1) {
        void* const released = buffer;
        static_cast<Routercba570*>(TlsGetValue(g_stackMemorySlot))->heap->sub_1409C7AF0(released);
    }
}
