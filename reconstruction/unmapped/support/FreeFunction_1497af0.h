// Source exposure: mixed (the pinned image listing; bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; uses MemoryManager from bscore/MemoryManager.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// Function1497af0, kEmptyString_1497af0, FixedString_1497af0, ArrayElement_1497af0, ArrayStorage_1497af0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

#include "bscore/MemoryManager.h"

extern const char kEmptyString_1497af0[];  // data: 0x1b58020

struct FixedString_1497af0
{
    explicit FixedString_1497af0(const char* a_str);  // callee: 0xeb0f90

    const char* data00;  // 00
};
static_assert(sizeof(FixedString_1497af0) == 0x08, "FixedString_1497af0 size");

union ArrayElement_1497af0
{
    // Default constructor leaves union storage uninitialized before type-specific initialization.
    inline ArrayElement_1497af0() {}

    // Allocates element array storage from the game memory manager.
    static inline void* operator new[](std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void*               obj;  // 00
    FixedString_1497af0 str;  // 00
    std::uint64_t       raw;  // 00
};
static_assert(sizeof(ArrayElement_1497af0) == 0x08, "ArrayElement_1497af0 size");

struct ArrayStorage_1497af0
{
    std::uint16_t type00;   // 00
    std::uint16_t unk02;    // 02
    std::uint32_t unk04;    // 04
    std::size_t   count08;  // 08
    void*         data10;   // 10
};
static_assert(offsetof(ArrayStorage_1497af0, count08) == 0x08, "ArrayStorage_1497af0::count08 offset");
static_assert(offsetof(ArrayStorage_1497af0, data10) == 0x10, "ArrayStorage_1497af0::data10 offset");

void Function1497af0(ArrayStorage_1497af0* a_self, std::uint32_t a_count);  // compared: 0x1497af0
