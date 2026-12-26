// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GASStringManager: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountImplCore_d08b30, GRefCountImpl_d08b30, StringLH_d08b30, StringNode_d08b30, StringMap_d08b30, g_emptyStr_d08b30, BernsteinHashCIS_d08b30, AllocateNodePage, InsertNode, refCount, pData, str, lower, hashFlags, size, table, map10, heap18, freeNodes20, pageList28, field30, field38, emptyNode40, field48, str50, a_heap, a_data, a_size, a_seed, a_map, a_key: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_emptyStr_d08b30[];

// Computes a case-insensitive Bernstein hash of a_data.
std::size_t BernsteinHashCIS_d08b30(const void* a_data, std::size_t a_size, std::size_t a_seed);

class GRefCountImplCore_d08b30
{
public:
    virtual ~GRefCountImplCore_d08b30();

    volatile std::int32_t refCount;  // volatile: atomic refcount at 0x08 initialized before derived vtable store
};
static_assert(sizeof(GRefCountImplCore_d08b30) == 0x10, "GRefCountImplCore_d08b30 size");

class GRefCountImpl_d08b30 : public GRefCountImplCore_d08b30
{
public:
    // Initializes the reference count to 1.
    GRefCountImpl_d08b30()
    {
        refCount = 1;
    }
};

struct StringLH_d08b30
{
    // Constructs an empty local-heap string.
    StringLH_d08b30();

    void* pData;  // 0x00
};
static_assert(sizeof(StringLH_d08b30) == 0x08, "StringLH_d08b30 size");

struct StringNode_d08b30
{
    const char*        str;        // 0x00
    StringNode_d08b30* lower;      // 0x08
    std::uint32_t      refCount;   // 0x10
    std::uint32_t      hashFlags;  // 0x14
    std::uint32_t      size;       // 0x18
};
static_assert(offsetof(StringNode_d08b30, refCount) == 0x10, "refCount offset");
static_assert(offsetof(StringNode_d08b30, hashFlags) == 0x14, "hashFlags offset");
static_assert(offsetof(StringNode_d08b30, size) == 0x18, "size offset");

struct StringMap_d08b30
{
    // Initializes an empty hash map.
    StringMap_d08b30() : table(nullptr) {}

    // Inserts a string node pointer into the hash table.
    void InsertNode(StringMap_d08b30* a_map, StringNode_d08b30** a_key);

    void* table;  // 0x00
};

class GASStringManager : public GRefCountImpl_d08b30
{
public:
    // Allocates a page of string nodes and links them onto freeNodes20.
    void AllocateNodePage();

    // Constructs the string manager on a_heap and seeds the interned empty string node.
    explicit GASStringManager(void* a_heap);

    StringMap_d08b30   map10;        // 0x10
    void*              heap18;       // 0x18
    StringNode_d08b30* freeNodes20;  // 0x20
    void*              pageList28;   // 0x28
    void*              field30;      // 0x30
    void*              field38;      // 0x38
    StringNode_d08b30* emptyNode40;  // 0x40
    void*              field48;      // 0x48
    StringLH_d08b30    str50;        // 0x50
};
static_assert(offsetof(GASStringManager, map10) == 0x10, "map10 offset");
static_assert(offsetof(GASStringManager, heap18) == 0x18, "heap18 offset");
static_assert(offsetof(GASStringManager, freeNodes20) == 0x20, "freeNodes20 offset");
static_assert(offsetof(GASStringManager, emptyNode40) == 0x40, "emptyNode40 offset");
static_assert(offsetof(GASStringManager, str50) == 0x50, "str50 offset");
