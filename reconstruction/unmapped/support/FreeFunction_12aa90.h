// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Function12aa90, ArrayOwner12aa90, ArraySize12aa90, ArrayStorage12aa90, g_array12aa90: GUESS(low)
// storage, size, data, count, capacity, Clear: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct ArrayStorage12aa90
{
    void* data;
    std::size_t capacity;
    void Clear();
    ~ArrayStorage12aa90();
};

struct ArraySize12aa90
{
    unsigned count;
    ~ArraySize12aa90();
};

struct ArrayOwner12aa90
{
    ArrayStorage12aa90 storage;
    ArraySize12aa90 size;

};

extern ArrayOwner12aa90 g_array12aa90;

void Function12aa90() noexcept;  // compared: 0x12aa90
