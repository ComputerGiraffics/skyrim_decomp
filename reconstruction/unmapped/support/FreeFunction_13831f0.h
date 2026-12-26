// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; allocator destroy pattern follows reconstruction/std/StdVector13e4f00.h.
// SPDX-License-Identifier: CC0-1.0
// CriticalSection_13831f0, EnterLock_13831f0, LeaveLock_13831f0, ScopedLock_13831f0, Item_13831f0, Allocator_13831f0, LockedQueue_13831f0, QueuePair_13831f0, Function13831f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

struct CriticalSection_13831f0 {
    std::uint64_t unk00[5];  // 0x00
};
static_assert(sizeof(CriticalSection_13831f0) == 0x28, "CriticalSection_13831f0 size");

void EnterLock_13831f0(CriticalSection_13831f0* a_lock);  // callee at 0x12ed490
void LeaveLock_13831f0(CriticalSection_13831f0* a_lock);  // callee at 0x12ed4a0

struct ScopedLock_13831f0 {
    explicit ScopedLock_13831f0(CriticalSection_13831f0* a_lock) : lock(a_lock)
    {
        if (lock) {
            EnterLock_13831f0(lock);
        }
    }

    ~ScopedLock_13831f0()
    {
        if (lock) {
            LeaveLock_13831f0(lock);
        }
    }

    CriticalSection_13831f0* lock;  // 0x00
};

struct Item_13831f0 {
    using Deleter = void (*)(void*);

    Item_13831f0() : ptr(nullptr), deleter(nullptr) {}

    Item_13831f0(Item_13831f0&& a_other)
        : ptr(a_other.ptr), deleter(a_other.deleter)
    {
        a_other.ptr = nullptr;
        a_other.deleter = nullptr;
    }

    ~Item_13831f0()
    {
        if (deleter) {
            deleter(ptr);
        }
        ptr = nullptr;
    }

    void* ptr;        // 0x00
    Deleter deleter;  // 0x08
};
static_assert(sizeof(Item_13831f0) == 0x10, "Item_13831f0 size");

template <class T>
struct Allocator_13831f0 : public std::allocator<T> {
    template <class U>
    struct rebind {
        using other = Allocator_13831f0<U>;
    };

    template <class U>
    void destroy(U* a_object)
    {
        if (a_object) {
            a_object->~U();
        }
    }
};

struct LockedQueue_13831f0 {
    CriticalSection_13831f0 lock;                                      // 0x00
    std::vector<Item_13831f0, Allocator_13831f0<Item_13831f0>> items;  // 0x28
};
static_assert(offsetof(LockedQueue_13831f0, items) == 0x28, "items offset");
static_assert(sizeof(LockedQueue_13831f0) == 0x40, "LockedQueue_13831f0 size");

struct QueuePair_13831f0 {
    // Pops the next item from the inactive queue, swapping and clearing queues when the read cursor reaches the end.
    Item_13831f0 Function13831f0();  // compared: 0x13831f0

    void* vftable;                    // 0x00
    std::int32_t activeIndex;         // 0x08
    std::uint32_t unk0C;              // 0x0C
    LockedQueue_13831f0 queues[2];    // 0x10
    std::size_t readIndex;            // 0x90
    CriticalSection_13831f0 popLock;  // 0x98
};
static_assert(offsetof(QueuePair_13831f0, activeIndex) == 0x08, "activeIndex offset");
static_assert(offsetof(QueuePair_13831f0, queues) == 0x10, "queues offset");
static_assert(offsetof(QueuePair_13831f0, readIndex) == 0x90, "readIndex offset");
static_assert(offsetof(QueuePair_13831f0, popLock) == 0x98, "popLock offset");
