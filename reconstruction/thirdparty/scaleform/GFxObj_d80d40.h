// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// GFxObj_d80d40, GlobalHeap_d80d40, g_globalHeap_d80d40, StringData_d80d40, GString_d80d40, ResourceHandle_d80d40, HashEntry_d80d40, HashTable_d80d40, ExportMap_d80d40, SharedData_d80d40, ConditionalLock_d80d40, BindData_d80d40, MovieData_d80d40, EnterCriticalSection, LeaveCriticalSection: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* section);

struct GlobalHeap_d80d40
{
    virtual void Slot00();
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

extern GlobalHeap_d80d40* g_globalHeap_d80d40;

struct StringData_d80d40
{
    // Decrements the reference count and frees this descriptor when it reaches zero.
    inline void Release()
    {
        // Shared string descriptors are reference-counted atomically across threads.
        if ((_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&refCount), -1) - 1) == 0) {
            g_globalHeap_d80d40->Free(this);
        }
    }

    std::uint64_t unk00;
    // volatile: descriptors are shared across threads and counted atomically.
    volatile std::int32_t refCount;
};
static_assert(offsetof(StringData_d80d40, refCount) == 0x8, "refCount at 0x8");

struct GString_d80d40
{
    // Constructs a Scaleform string from a C string (out of line).
    explicit GString_d80d40(const char* text);

    // Decrements the reference count and frees the string data on zero.
    inline ~GString_d80d40()
    {
        StringData_d80d40* data = reinterpret_cast<StringData_d80d40*>(reinterpret_cast<std::uintptr_t>(pData) & ~static_cast<std::uintptr_t>(3));
        data->Release();
    }

    StringData_d80d40* pData;
};

struct ResourceHandle_d80d40
{
    // Resolves the resource handle against bindStates (out of line).
    void* Resolve(void* bindStates);

    std::uint64_t unk00;
    std::uint64_t unk08;
};

struct HashEntry_d80d40
{
    std::intptr_t next;
    std::size_t hash;
    std::uint64_t key;
    ResourceHandle_d80d40 handle;
};
static_assert(sizeof(HashEntry_d80d40) == 0x28, "HashEntry_d80d40 is 0x28 bytes");

struct HashTable_d80d40
{
    std::size_t entryCount;
    std::intptr_t sizeMask;
    HashEntry_d80d40 entries[1];
};
static_assert(offsetof(HashTable_d80d40, sizeMask) == 0x8, "sizeMask at 0x8");
static_assert(offsetof(HashTable_d80d40, entries) == 0x10, "entries at 0x10");

struct ExportMap_d80d40
{
    // Finds the bucket index matching keyPtr or returns -1 (out of line).
    std::intptr_t FindIndex(GString_d80d40* const* keyPtr);

    HashTable_d80d40* table;
};

struct SharedData_d80d40
{
    std::uint8_t unk00[0xd4];
    std::int32_t loadState;
    std::uint8_t unkD8[0x60];
    std::uint8_t lock[0x30];
    ExportMap_d80d40 exportMap;
};
static_assert(offsetof(SharedData_d80d40, loadState) == 0xd4, "loadState at 0xd4");
static_assert(offsetof(SharedData_d80d40, lock) == 0x138, "lock at 0x138");
static_assert(offsetof(SharedData_d80d40, exportMap) == 0x168, "exportMap at 0x168");

struct ConditionalLock_d80d40
{
    // Acquires the shared data lock if the movie is still loading.
    inline explicit ConditionalLock_d80d40(SharedData_d80d40* shared) : locked(nullptr)
    {
        if (shared->loadState < 2) {
            locked = shared;
            EnterCriticalSection(shared->lock);
        }
    }

    // Releases the shared data lock if acquired.
    inline ~ConditionalLock_d80d40()
    {
        if (locked != nullptr) {
            LeaveCriticalSection(locked->lock);
        }
    }

    SharedData_d80d40* locked;
};

struct BindData_d80d40
{
    std::uint8_t unk00[0x40];
    SharedData_d80d40* sharedData;
};
static_assert(offsetof(BindData_d80d40, sharedData) == 0x40, "sharedData at 0x40");

struct MovieData_d80d40
{
    std::uint8_t unk00[0x18];
    BindData_d80d40* bindData;
    std::uint8_t unk20[0x10];
    std::uint64_t bindStates;
};
static_assert(offsetof(MovieData_d80d40, bindData) == 0x18, "bindData at 0x18");
static_assert(offsetof(MovieData_d80d40, bindStates) == 0x30, "bindStates at 0x30");

struct GFxObj_d80d40
{
    // Looks up an exported resource by name and resolves it against this movie's bind states.
    void* GetResource(const char* exportName);

    std::uint8_t unk00[0x38];
    MovieData_d80d40* data;
};
static_assert(offsetof(GFxObj_d80d40, data) == 0x38, "data at 0x38");
