// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// GFxObj_d7bfe0, GFxHeap_d7bfe0, GFxStringData_d7bfe0, GFxNodeA_d7bfe0, GFxNodeB_d7bfe0, GFxRefObj_d7bfe0, GFxNodeC_d7bfe0, GFxTarget_d7bfe0, GFxNodeD_d7bfe0, g_globalHeap_d7bfe0, DestroyNodeB_d7bfe0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct GFxHeap_d7bfe0
{
    virtual ~GFxHeap_d7bfe0();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Free(void* ptr);
};

extern GFxHeap_d7bfe0* g_globalHeap_d7bfe0;

struct GFxStringData_d7bfe0
{
    std::size_t size;
    volatile long refCount;  // volatile: atomic refcount decremented with _InterlockedExchangeAdd
};
static_assert(offsetof(GFxStringData_d7bfe0, refCount) == 0x8, "refCount at 0x8");

struct GFxNodeA_d7bfe0
{
    std::uint8_t unk00[0x30];
    GFxNodeA_d7bfe0* volatile next;  // volatile: traversed pointer chain reloaded per step in ClearLists
};

struct GFxNodeB_d7bfe0
{
    std::uint8_t unk00[0x18];
    std::uintptr_t strBits;
    std::uint8_t unk20[0x8];
    GFxNodeB_d7bfe0* next;
};

// Finalizes a list-B node (out of line).
void DestroyNodeB_d7bfe0(GFxNodeB_d7bfe0* node);

struct GFxRefObj_d7bfe0
{
    // Releases a reference on the object (out of line).
    void Release();
};

struct GFxNodeC_d7bfe0
{
    std::uint64_t unk00;
    GFxRefObj_d7bfe0* refObj;
    std::uint64_t unk10;
    GFxNodeC_d7bfe0* next;
};

struct GFxTarget_d7bfe0
{
    virtual ~GFxTarget_d7bfe0();
    virtual void Slot01();
    virtual void OnRelease(void* arg);
};

struct GFxNodeD_d7bfe0
{
    GFxTarget_d7bfe0* target;
    void* arg;
    std::uint64_t unk10;
    GFxNodeD_d7bfe0* next;
};

struct GFxObj_d7bfe0
{
    // Releases all four intrusive node lists owned by the object.
    void ClearLists();

    GFxNodeA_d7bfe0* volatile listA;  // volatile: intrusive list head reloaded on each drain step
    std::uint64_t unk08;
    GFxNodeB_d7bfe0* volatile listB;  // volatile: intrusive list head reloaded on each drain step
    std::uint64_t unk18;
    GFxNodeC_d7bfe0* volatile listC;  // volatile: intrusive list head reloaded on each drain step
    std::uint64_t unk28;
    GFxNodeD_d7bfe0* volatile listD;  // volatile: intrusive list head reloaded on each drain step
};
static_assert(offsetof(GFxObj_d7bfe0, listD) == 0x30, "listD at 0x30");
