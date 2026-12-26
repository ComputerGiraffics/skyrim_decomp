// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_10d15c0, Base_10d15c0, StringPtr_10d15c0, StringArray_10d15c0, Alloc_10d15c0, g_alloc_10d15c0, GetAlloc_10d15c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Alloc_10d15c0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void BlockFree(void* ptr, std::int32_t numBytes);
};

extern Alloc_10d15c0 g_alloc_10d15c0;

// Returns the global allocator by reference so virtual dispatch is preserved.
inline Alloc_10d15c0& GetAlloc_10d15c0()
{
    return g_alloc_10d15c0;
}

struct StringPtr_10d15c0
{
    // Releases the owned string buffer (out of line).
    ~StringPtr_10d15c0();

    const char* str;
};

struct StringArray_10d15c0
{
    // Destroys each string element in reverse order and frees the backing buffer if owned.
    __forceinline ~StringArray_10d15c0()
    {
        StringPtr_10d15c0* ptrs = data;
        for (std::int32_t i = size - 1; i >= 0; --i) {
            ptrs[i].~StringPtr_10d15c0();
        }
        size = 0;
        if (capacityAndFlags >= 0) {
            GetAlloc_10d15c0().BlockFree(data, (capacityAndFlags & 0x3fffffff) * static_cast<std::int32_t>(sizeof(StringPtr_10d15c0)));
        }
        data = nullptr;
        capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
    }

    StringPtr_10d15c0* data;
    std::int32_t size;
    std::int32_t capacityAndFlags;
};

struct Base_10d15c0
{
    // Restores the base vtable on destruction.
    inline virtual ~Base_10d15c0() {}

    std::uint64_t unk08;
};

struct HkpObj_10d15c0
{
    // Destroys both string arrays in reverse order and restores the base vtable.
    ~HkpObj_10d15c0();

    Base_10d15c0 base;
    StringArray_10d15c0 first;
    StringArray_10d15c0 second;
};
static_assert(offsetof(HkpObj_10d15c0, first) == 0x10, "first at 0x10");
static_assert(offsetof(HkpObj_10d15c0, second) == 0x20, "second at 0x20");
