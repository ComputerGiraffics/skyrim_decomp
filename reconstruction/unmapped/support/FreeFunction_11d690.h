// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Function11d690, ArrayOwner11d690, ArraySize11d690, ArrayStorage11d690, g_array11d690: GUESS(low)
// storage, size, data, count, capacity, Clear: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct ArrayStorage11d690
{
    void* data;
    std::size_t capacity;
    void Clear();
    ~ArrayStorage11d690();
};

struct ArraySize11d690
{
    unsigned count;
    ~ArraySize11d690();
};

struct ArrayOwner11d690
{
    ArrayStorage11d690 storage;
    ArraySize11d690 size;
};

extern ArrayOwner11d690 g_array11d690;

void Function11d690() noexcept;  // compared: 0x11d690
