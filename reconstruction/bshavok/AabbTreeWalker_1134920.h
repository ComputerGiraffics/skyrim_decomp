// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AabbTreeWalker_1134920, AabbNode_1134920, Allocator_1134920, NodeStack_1134920, g_allocator_1134920, GetAllocator_1134920, GrowArray_1134920, GetNode_1134920, Walk, PushBack, Back, PopBack, ClearAndDeallocate, Unk_00, Unk_01, Unk_02, Unk_03, BufFree, unk00, childIndex, unk12, flags, siblingIndex, treeData, data, size, capacityAndFlags, storage: GUESS(low)
#pragma once

#include <cstdint>

class Allocator_1134920
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_numBytes);
};

extern Allocator_1134920 g_allocator_1134920;

// Returns the shared array allocator interface.
inline Allocator_1134920& GetAllocator_1134920()
{
    return g_allocator_1134920;
}

struct AabbNode_1134920
{
    std::uint8_t  unk00[0x10];   // 00
    std::uint16_t childIndex;    // 10
    std::uint8_t  unk12[0x06];   // 12
    std::uint16_t flags;         // 18
    std::uint16_t siblingIndex;  // 1A
};

struct NodeStack_1134920;

void GrowArray_1134920(Allocator_1134920& a_alloc, NodeStack_1134920* a_array, std::int32_t a_elemSize);
__declspec(noalias) AabbNode_1134920* GetNode_1134920(const void* a_tree, std::uint16_t a_index);

struct NodeStack_1134920
{
    // Initializes an inline stack backed by 128 local entries.
    NodeStack_1134920() : data(storage), size(0), capacityAndFlags(0x80000080U) {}

    // Frees any heap-allocated backing buffer on destruction.
    ~NodeStack_1134920()
    {
        ClearAndDeallocate(GetAllocator_1134920());
    }

    // Clears the stack and releases its buffer when heap-owned.
    inline void ClearAndDeallocate(Allocator_1134920& a_alloc)
    {
        size = 0;
        if (static_cast<std::int32_t>(capacityAndFlags) >= 0) {
            a_alloc.BufFree(data, static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU) * 8);
        }
    }

    // Returns the top node pointer on the traversal stack.
    inline AabbNode_1134920* Back() const
    {
        return (data + size)[-1];
    }

    // Removes the top node pointer from the traversal stack.
    inline void PopBack()
    {
        --size;
    }

    // Appends a node pointer to the traversal stack, growing if needed.
    inline void PushBack(AabbNode_1134920* a_node)
    {
        if (size == static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU)) {
            GrowArray_1134920(g_allocator_1134920, this, 8);
        }
        data[size++] = a_node;
    }

    AabbNode_1134920** data;              // 00
    std::int32_t       size;              // 08
    std::uint32_t      capacityAndFlags;  // 0C
    AabbNode_1134920*  storage[128];      // 10
};

struct AabbTreeWalker_1134920
{
    void Walk(AabbNode_1134920* a_node);

    std::uint8_t  unk00[0x20];  // 00
    std::uint64_t treeData;     // 20
};
