// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// ContextScope_7c5060, MemoryManager_7c5060, BlockSource_7c5060, HeapBlockSource_7c5060, ArrayHeap_7c5060, ArrayBase_7c5060, ReservedArrayA_7c5060, ArrayB_7c5060, ReservedArrayC_7c5060, Manager_7c5060, Function7c5060, g_allocContext_7c5060, g_memInitState_7c5060, g_memManager_7c5060, g_singleton_7c5060: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_allocContext_7c5060;

struct ContextScope_7c5060
{
    explicit ContextScope_7c5060(std::uint32_t a_context) : prev(g_allocContext_7c5060)
    {
        g_allocContext_7c5060 = a_context;
    }

    ~ContextScope_7c5060()
    {
        g_allocContext_7c5060 = prev;
    }

    std::uint32_t prev;
};

struct MemoryManager_7c5060
{
    void  Init(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::uint32_t a_align, bool a_aligned);
};

extern std::uint32_t      g_memInitState_7c5060;
extern MemoryManager_7c5060 g_memManager_7c5060;

class BlockSource_7c5060
{
public:
    virtual ~BlockSource_7c5060() {}
};

struct ArrayHeap_7c5060
{
    ArrayHeap_7c5060();
    ~ArrayHeap_7c5060();

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(ArrayHeap_7c5060) == 0x10, "ArrayHeap_7c5060 size");

class HeapBlockSource_7c5060 : public BlockSource_7c5060
{
public:
    explicit HeapBlockSource_7c5060(ArrayHeap_7c5060* a_owner) : owner(a_owner) {}

    ArrayHeap_7c5060* owner;  // 08
};

struct ArrayBase_7c5060
{
    ArrayBase_7c5060();
    ~ArrayBase_7c5060();

    std::uint32_t InitialReserve(BlockSource_7c5060* a_source, std::uint32_t a_count, std::uint32_t a_itemSize);

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ArrayBase_7c5060) == 0x08, "ArrayBase_7c5060 size");

class ReservedArrayA_7c5060 : public ArrayHeap_7c5060, public ArrayBase_7c5060
{
public:
    explicit ReservedArrayA_7c5060(std::uint32_t a_count)
    {
        HeapBlockSource_7c5060 source(this);
        InitialReserve(&source, a_count, sizeof(void*));
    }

    ~ReservedArrayA_7c5060();
};
static_assert(sizeof(ReservedArrayA_7c5060) == 0x18, "ReservedArrayA_7c5060 size");

class ArrayB_7c5060 : public ArrayHeap_7c5060, public ArrayBase_7c5060
{
public:
    ArrayB_7c5060() {}
    ~ArrayB_7c5060();
};
static_assert(sizeof(ArrayB_7c5060) == 0x18, "ArrayB_7c5060 size");

class ReservedArrayC_7c5060 : public ArrayHeap_7c5060, public ArrayBase_7c5060
{
public:
    explicit ReservedArrayC_7c5060(std::uint32_t a_count)
    {
        HeapBlockSource_7c5060 source(this);
        InitialReserve(&source, a_count, sizeof(void*));
    }
};
static_assert(sizeof(ReservedArrayC_7c5060) == 0x18, "ReservedArrayC_7c5060 size");

class Manager_7c5060
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_memInitState_7c5060 != 2u) {
            g_memManager_7c5060.Init(&g_memInitState_7c5060);
        }
        return g_memManager_7c5060.Allocate(a_size, 0u, false);
    }

    Manager_7c5060() :
        arr00(0u),
        field18(0u),
        arr38(0x80u)
    {
    }

    ReservedArrayA_7c5060 arr00;    // 00
    std::uint64_t         field18;  // 18
    ArrayB_7c5060         arr20;    // 20
    ReservedArrayC_7c5060 arr38;    // 38
};
static_assert(offsetof(Manager_7c5060, field18) == 0x18, "Manager_7c5060::field18 offset");
static_assert(offsetof(Manager_7c5060, arr20) == 0x20, "Manager_7c5060::arr20 offset");
static_assert(offsetof(Manager_7c5060, arr38) == 0x38, "Manager_7c5060::arr38 offset");
static_assert(sizeof(Manager_7c5060) == 0x50, "Manager_7c5060 size");

extern Manager_7c5060* g_singleton_7c5060;

// Allocates and initializes the singleton manager under allocation context 0x59.
void Function7c5060();  // compared: 0x7c5060
