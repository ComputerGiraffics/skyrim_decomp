// Source exposure: mixed (sibling source: names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/hkError.h, bshavok/LocalPointerArray_1b2b10.h and unmapped/support/BSResourceFaceGenBinaryFile10f10d0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141810000_1_o2.cpp:571
// Adapted bodies: Owner10f0f00::~Owner10f0f00, from src/f4staging/f4blk_141810000_1_o2.cpp (0x141811930) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// hkMemoryRouter, allocator58, BlockFree, g_stackMemorySlot, TlsGetValue: from bshavok/hkError.h and bshavok/LocalPointerArray_1b2b10.h, labelled there
// BSResourceFaceGenBinaryFile10f10d0, Func10_1403C6D10: from unmapped/support/BSResourceFaceGenBinaryFile10f10d0.h, labelled there
// Owner10f0f00::~Owner10f0f00: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp; main names this address CleanupTarget10f0f00 (unmapped/wrappers/RouterCleanupDeallocators4.h)
// Owner10f0f00, BaseObject10f0f00, Member10f0f00, unk08, member10, kMemberSize: GUESS(low)
// member, router: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/LocalPointerArray_1b2b10.h"
#include "bshavok/hkError.h"
#include "unmapped/support/BSResourceFaceGenBinaryFile10f10d0.h"

// guess: a base object with nothing but its virtual destructor.
class BaseObject10f0f00
{
public:
    // Does nothing of its own.
    virtual ~BaseObject10f0f00() {}
};

// guess: an object the owner holds; only its destructor is used.
class Member10f0f00
{
public:
    // Not reconstructed here.
    ~Member10f0f00();
};

// guess: the owner of the member.
class Owner10f0f00 : public BaseObject10f0f00
{
public:
    static constexpr std::int32_t kMemberSize = 0x1d0;

    // Destroys the member and gives its block back to the thread's allocator when there is one, then calls
    // Func10_1403C6D10 on the owner, which guess: releases the rest of its contents.
    ~Owner10f0f00() override;  // 00

    std::uint64_t unk08;      // 08
    Member10f0f00* member10;  // 10
};
static_assert(offsetof(Owner10f0f00, member10) == 0x10, "member10 offset");
