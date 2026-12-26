// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// ContainerHeap_bbcf30, g_containerHeap_bbcf30, RefBase_bbcf30, RefObj_bbcf30, RefPtr_bbcf30, StringPtr_bbcf30, Int16Array_bbcf30, HkpObj_bbcf30, Unk_00, Unk_01, Unk_02, Unk_03, BufFree, RemoveReference, unk08, ptr, str, data, size, capacityAndFlags, base, skeletonName, animation, trackIndices, floatIndices: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ContainerHeap_bbcf30
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_numBytes);
};
extern ContainerHeap_bbcf30 g_containerHeap_bbcf30;

struct RefBase_bbcf30
{
    // Base destructor restores the base vtable.
    inline virtual ~RefBase_bbcf30() {}

    std::uint64_t unk08;  // 08
};

struct RefObj_bbcf30
{
    void RemoveReference();
};

struct RefPtr_bbcf30
{
    // Releases the held reference and clears the pointer.
    inline ~RefPtr_bbcf30()
    {
        if (ptr != nullptr) {
            ptr->RemoveReference();
        }
        ptr = nullptr;
    }

    RefObj_bbcf30* ptr;  // 00
};

struct StringPtr_bbcf30
{
    ~StringPtr_bbcf30();

    const char* str;  // 00
};

struct Int16Array_bbcf30
{
    // Frees the array buffer if owned and resets capacity flags.
    inline ~Int16Array_bbcf30()
    {
        size = 0;
        if ((capacityAndFlags & static_cast<std::int32_t>(0x80000000u)) == 0) {
            ContainerHeap_bbcf30* heap = &g_containerHeap_bbcf30;
            heap->BufFree(
                data,
                (capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(std::int16_t)));
        }
        data = nullptr;
        capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
    }

    std::int16_t* data;              // 00
    std::int32_t  size;              // 08
    std::int32_t  capacityAndFlags;  // 0C
};

struct HkpObj_bbcf30
{
    ~HkpObj_bbcf30();

    RefBase_bbcf30    base;          // 00
    StringPtr_bbcf30  skeletonName;  // 10
    RefPtr_bbcf30     animation;     // 18
    Int16Array_bbcf30 trackIndices;  // 20
    Int16Array_bbcf30 floatIndices;  // 30
};
static_assert(offsetof(HkpObj_bbcf30, floatIndices) == 0x30, "HkpObj_bbcf30 floatIndices offset");
