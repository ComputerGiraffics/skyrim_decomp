// Source exposure: binary-analysis (the pinned image listing).
// Code origin: one explicit instantiation of the compiler's standard header template, written from the pinned image listing; the allocator is that of the merged unit unmapped/support/HookAllocator1382db0.
// SPDX-License-Identifier: CC0-1.0
// Record1404140, words, RecordVector1404140: GUESS(low) STANDIN; the record is only known by its size and by the vector's growing code, which clears a new one word by word
// HookAllocator1382db0: from unmapped/support/HookAllocator1382db0.h, labelled there
#pragma once

#include <cstdint>
#include <vector>

#include "HookAllocator1382db0.h"

// One item of the vector. The merged Record14040e0 of the neighbour at 0x14040e0 has the same size and is probably the same type; it is not
// used here because its words are 32 bits long, while the vector's growing code clears a new item in 64-bit words.
struct Record1404140
{
    std::uint64_t words[13];  // 00
};
static_assert(sizeof(Record1404140) == 0x68, "the distance between two records");

// A vector of records whose memory goes back through the global hooks.
using RecordVector1404140 = std::vector<Record1404140, HookAllocator1382db0<Record1404140>>;
