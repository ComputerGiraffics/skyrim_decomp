// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Source exposure: mixed (sibling source: names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/hkError.h, bshavok/LocalPointerArray_1b2b10.h and unmapped/support/BSResourceFaceGenBinaryFile10f10d0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141810000_1_o2.cpp:571
// Adapted bodies: Owner10f0f00::~Owner10f0f00, from src/f4staging/f4blk_141810000_1_o2.cpp (0x141811930) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0x10f0f00 Owner10f0f00::~Owner10f0f00
// CI hash: 0x10f0f00 ??1Owner10f0f00@@UEAA@XZ
#include "Owner10f0f00_10f0f00.h"

// Destroys the member and gives its block back to the thread's allocator when there is one, then calls
// Func10_1403C6D10 on the owner, which guess: releases the rest of its contents.
Owner10f0f00::~Owner10f0f00()
{
    Member10f0f00* member = member10;
    if (member)
    {
        member->~Member10f0f00();
        hkMemoryRouter* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_stackMemorySlot));
        router->allocator58->BlockFree(member, kMemberSize);
    }
    reinterpret_cast<BSResourceFaceGenBinaryFile10f10d0*>(this)->Func10_1403C6D10();
}
