// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_aece40, Header_aece40, Elem_aece40, BitField_aece40, Alloc_aece40, g_alloc_aece40, GetAlloc_aece40, ProcessBits_aece40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Alloc_aece40
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void FreeBuffer(void* ptr, std::int32_t numBytes);
};

extern Alloc_aece40 g_alloc_aece40;

// Returns the global allocator by reference so virtual dispatch is preserved.
inline Alloc_aece40& GetAlloc_aece40()
{
    return g_alloc_aece40;
}

struct Elem_aece40
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
};
static_assert(sizeof(Elem_aece40) == 0x30, "Elem_aece40 is 0x30 bytes");

struct Header_aece40
{
    std::uint32_t unk00;
    std::int32_t count;
    std::uint8_t unk08[0x2a];
    std::int16_t lastIndex;
    std::int16_t dataRelPos;
};
static_assert(offsetof(Header_aece40, count) == 0x4, "count at 0x4");
static_assert(offsetof(Header_aece40, lastIndex) == 0x32, "lastIndex at 0x32");
static_assert(offsetof(Header_aece40, dataRelPos) == 0x34, "dataRelPos at 0x34");

struct BitField_aece40
{
    std::uint32_t* words;
    std::int32_t wordCount;
    std::int32_t capacityAndFlags;
    std::int32_t numBits;
};

// Processes elements using the scratch bitfield (out of line).
void ProcessBits_aece40(std::int32_t maxIdx, Elem_aece40* elems, BitField_aece40* bits, void* context);

struct HkpObj_aece40
{
    // Runs bitfield-assisted processing over the header's elements and resets the scratch words.
    void Run(void* context);

    Header_aece40* header;
};
