// Source exposure: mixed (community declarations, image RTTI and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestLOS, PathingRequestLOS::~PathingRequestLOS, PathingRequest, PathingRequest::~PathingRequest: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer, BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PathingRequest::unk08, PathingRequestLOS::unk100, ::unk108, ::unk120, RefCounted80, RefCounted80::~RefCounted80, ::unk08, ::refCount, ::pad84, BSTSmartPointer::~BSTSmartPointer: GUESS(low); the pointed-to object keeps its count at 0x80, as the listing's release reads it
// BSTArray, BSTArray::clear, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, ::capacity, BSTArrayBase, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Free, ::pad0C, BSTArrayBase::pad04, BSTArray::~BSTArray: GUESS(low); the array release follows unmapped/leaves/ArrayLeaf325320.cpp in this repository
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 resembles BSTArray::~BSTArray (found by the origin check after drafting; nothing was adapted from it; MIT)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct BSTArrayHeapAllocator
{
    ~BSTArrayHeapAllocator();  // out of line
    void Free();

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
};

struct BSTArrayBase
{
    ~BSTArrayBase();  // out of line

    std::uint32_t size;   // 00
    std::uint32_t pad04;  // 04
};

template <class T>
struct BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
    ~BSTArray() { clear(); }

    void clear()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// The object the request holds a counted reference to; its count sits at 0x80.
class RefCounted80
{
public:
    virtual ~RefCounted80();  // 00

    std::uint8_t unk08[0x78];  // 08
    // volatile: the count is changed atomically with interlocked operations
    volatile long refCount;    // 80
    std::uint32_t pad84;       // 84
};

template <class T>
class BSTSmartPointer
{
public:
    ~BSTSmartPointer()
    {
        T* ptr = _ptr;
        // the count is shared across threads; the last releaser owns deletion
        if (ptr && _InterlockedExchangeAdd(&ptr->refCount, -1) == 1) {
            delete ptr;
        }
    }

    T* _ptr;  // 00
};

class PathingRequest
{
public:
    virtual ~PathingRequest();  // out of line

    std::uint8_t unk08[0xF8];  // 08
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

class PathingRequestLOS : public PathingRequest
{
public:
    PathingRequestLOS();

    BSTSmartPointer<RefCounted80> unk100;  // 100
    BSTArray<void*> unk108;                // 108
    std::uint8_t unk120[0x18];             // 120
};
static_assert(sizeof(PathingRequestLOS) == 0x138, "PathingRequestLOS size");
