// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_10d16c0, Base_10d16c0, RefObj_10d16c0, RefPtr_10d16c0, RefPtrArray_10d16c0, Alloc_10d16c0, g_alloc_10d16c0, GetAlloc_10d16c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Alloc_10d16c0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void BlockFree(void* ptr, std::int32_t numBytes);
};

extern Alloc_10d16c0 g_alloc_10d16c0;

// Returns the global allocator by reference so virtual dispatch is preserved.
inline Alloc_10d16c0& GetAlloc_10d16c0()
{
    return g_alloc_10d16c0;
}

struct RefObj_10d16c0
{
    // Decrements the reference count and destroys the object when it reaches zero (out of line).
    void RemoveReference();

    std::uint64_t unk00;
};

struct RefPtr_10d16c0
{
    // Releases the referenced object if non-null.
    inline ~RefPtr_10d16c0()
    {
        if (ptr != nullptr) {
            ptr->RemoveReference();
        }
        ptr = nullptr;
    }

    RefObj_10d16c0* ptr;
};

struct RefPtrArray_10d16c0
{
    // Destroys each element in reverse order and frees the backing array if owned.
    __forceinline ~RefPtrArray_10d16c0()
    {
        RefObj_10d16c0** ptrs = data;
        for (std::intptr_t i = static_cast<std::intptr_t>(size - 1); i >= 0; --i) {
            if (ptrs[i] != nullptr) {
                ptrs[i]->RemoveReference();
            }
            ptrs[i] = nullptr;
        }
        size = 0;
        if (capacityAndFlags >= 0) {
            GetAlloc_10d16c0().BlockFree(data, (capacityAndFlags & 0x3fffffff) * static_cast<std::int32_t>(sizeof(RefObj_10d16c0*)));
        }
        data = nullptr;
        capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
    }

    RefObj_10d16c0** data;
    std::int32_t size;
    std::int32_t capacityAndFlags;
};

struct Base_10d16c0
{
    // Restores the base vtable on destruction.
    inline virtual ~Base_10d16c0() {}

    std::uint64_t unk08;
    std::uint64_t unk10;
};

struct HkpObj_10d16c0
{
    // Releases all referenced members and destroys the array storage.
    ~HkpObj_10d16c0();

    Base_10d16c0 base;
    RefPtr_10d16c0 ref18;
    RefPtr_10d16c0 ref20;
    RefPtrArray_10d16c0 items;
};
static_assert(offsetof(HkpObj_10d16c0, ref18) == 0x18, "ref18 at 0x18");
static_assert(offsetof(HkpObj_10d16c0, ref20) == 0x20, "ref20 at 0x20");
static_assert(offsetof(HkpObj_10d16c0, items) == 0x28, "items at 0x28");
