// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkbCharacter_ad7c90.h, bshavok/hkMemoryAllocator_aa3a70.h and bshavok/hkMemorySystem_abfb00.h, CrashLogger PDB layouts and CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkbCharacter, Functionad80f0, poseLocal, deletePoseLocal: from unmapped/support/hkbCharacter_ad7c90.h, labelled there
// hkMemoryAllocator, sub_1409C7AF0: CRASHLOGGER_PDB(59818@2026.10.24); from bshavok/hkMemoryAllocator_aa3a70.h, labelled there
// TlsGetValue, g_hkMemoryRouterTlsSlot: from bshavok/hkMemorySystem_abfb00.h, labelled there
// hkMemoryRouter_ad80f0: GUESS(low) STANDIN; partial view of hkMemoryRouter, a class CrashLogger names (bshavok/hkbNode.h), whose header brings an hkMemoryAllocator without the function called here
// allocator58, unk00, FreeToThreadHeapad80f0, a_block: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkMemoryAllocator_aa3a70.h"
#include "bshavok/hkMemorySystem_abfb00.h"
#include "hkbCharacter_ad7c90.h"

// This unit's function belongs to hkbCharacter, which an included header declares.

// The memory router of a thread: only its heap.
struct hkMemoryRouter_ad80f0
{
    std::uint64_t      unk00[11];    // 00
    hkMemoryAllocator* allocator58;  // 58
};
static_assert(offsetof(hkMemoryRouter_ad80f0, allocator58) == 0x58, "hkMemoryRouter_ad80f0::allocator58 offset");

// guess: gives a_block back to the heap of the calling thread's memory router.
inline void FreeToThreadHeapad80f0(void* a_block)
{
    static_cast<hkMemoryRouter_ad80f0*>(TlsGetValue(g_hkMemoryRouterTlsSlot))->allocator58->sub_1409C7AF0(a_block);
}
