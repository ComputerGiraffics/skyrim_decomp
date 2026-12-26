// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources the included header names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Rows1151040, Cell1151040, rows, unk00, unk10: GUESS(low) STANDIN; only the sizes and the two levels of arrays are known
// hkArray, hkMemoryRouter::FreeBlock: from the included header, labelled there
#pragma once

#include "hkReferencedObject_af3a50.h"

// One item of the inner arrays. Nothing is done with its contents here.
struct Cell1151040
{
    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(Cell1151040) == 0x20, "Cell1151040 size");

// An object that owns an array of arrays.
class Rows1151040
{
public:
    // hot path: Havok inlines the release of its arrays into every destructor that owns one
    __forceinline ~Rows1151040() {}

    static void operator delete(void* a_ptr, std::size_t a_size) { hkMemoryRouter::FreeBlock(a_ptr, a_size); }

    hkArray<hkArray<Cell1151040>> rows;   // 00
    std::uint64_t                 unk10;  // 10
};
static_assert(sizeof(Rows1151040) == 0x18, "Rows1151040 size");
