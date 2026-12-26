// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_cc7630, unk00, g_allocator_cc7630, Reserve_cc7630, Vec16_cc7630, value, VecArray_cc7630, data, size, capacityAndFlags, SetSize, VertexElem_cc7630, usage, stride, unk0C, MeshData_cc7630, numVerts, unk64, elements, numElements, LockVertexData_cc7630, MeshExtractor_cc7630, AppendPositions, meshData: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Allocator_cc7630
{
    std::uint64_t unk00;  // 00
};

extern Allocator_cc7630 g_allocator_cc7630;

void Reserve_cc7630(Allocator_cc7630& a_alloc, void* a_array, std::int32_t a_reqElem, std::int32_t a_elemSize);

struct Vec16_cc7630
{
    __m128 value;  // 00
};

struct VecArray_cc7630
{
    // Ensures capacity for the requested count and updates size.
    inline void SetSize(std::int32_t a_newSize)
    {
        const std::int32_t cap = static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU);
        if (cap < a_newSize) {
            const std::int32_t doubled = cap * 2;
            Reserve_cc7630(g_allocator_cc7630, this, a_newSize < doubled ? doubled : a_newSize, 16);
        }
        size = a_newSize;
    }

    Vec16_cc7630* data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
};

struct VertexElem_cc7630
{
    std::uint8_t  unk00[0x06];  // 00
    std::uint16_t usage;        // 06
    std::uint32_t stride;       // 08
    std::uint32_t unk0C;        // 0C
};

struct MeshData_cc7630
{
    std::uint8_t             unk00[0x60];  // 00
    std::int32_t             numVerts;     // 60
    std::uint8_t             unk64[0x14];  // 64
    const VertexElem_cc7630* elements;     // 78
    std::int32_t             numElements;  // 80
};

const std::uint8_t* LockVertexData_cc7630(MeshData_cc7630* a_data, const VertexElem_cc7630* a_elem);

struct MeshExtractor_cc7630
{
    void AppendPositions(VecArray_cc7630& a_out) const;

    std::uint8_t     unk00[0x10];  // 00
    MeshData_cc7630* meshData;     // 10
};
