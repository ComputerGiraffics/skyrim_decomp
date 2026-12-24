// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the class, its slots and members are from the merged header Object130a390.h in unmapped/support.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// ChildArray130aa20, heap, count, storage, Local, begin, end, front: GUESS(low) STANDIN; the children of a composite as one container
// AsAtomic130aa20, ResultOf130aa20, UpdateChild130aa20, UpdateFirstChild130aa20, a_member, a_job, a_child, a_composite, child: GUESS(low); steps that the updates share
// CallbackVector130aa20, CallbackList130aa20, CallbackQueue130aa20, Add, lock, callbacks, unk00, filled, lists, list: GUESS(low) STANDIN; what the merged jobs keep in unk158
// HandOver130aa20, TakeCallback130aa20, a_queue, a_from, taken, a_callback: GUESS(low)
// Function1309e30: GUESS(low); named by address, as in the merged Request13528f0.h
// Object130a390, CompositeBase130a390, PrimaryBase130a390, ChildVector130a390, CriticalSection, EnterShared12ed490, LeaveShared12ed4a0, UniquePtr, StdAllocator, BaseCallback: declared and labelled in the included headers
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <utility>
#include <vector>

#include "Callback.h"
#include "Object130a390.h"
#include "Owner130ae00_130ae00.h"
#include "StdAllocator.h"
#include "UniquePtr.h"

// The children of a composite, in place or on the heap. The merged CompositeBase130a390 declares the same three members one by
// one, as children, childCount and inlineChildren, and has no functions for them.
class ChildArray130aa20
{
public:
    // The room for the children that are kept in place.
    bnet::UniquePtr<PrimaryBase130a390>* Local() { return reinterpret_cast<bnet::UniquePtr<PrimaryBase130a390>*>(storage); }

    // The first child.
    bnet::UniquePtr<PrimaryBase130a390>* begin()
    {
        if (!heap.empty()) {
            return heap.data();
        }
        return Local();
    }

    // The place after the last child.
    bnet::UniquePtr<PrimaryBase130a390>* end()
    {
        if (!heap.empty()) {
            return heap.data() + count;
        }
        return Local() + count;
    }

    // The first child, which must exist.
    bnet::UniquePtr<PrimaryBase130a390>& front() { return *begin(); }

    ChildVector130a390 heap;   // 00, empty while the children fit in place
    std::size_t        count;  // 18
    // Room for ten children in place.
    alignas(void*) std::uint8_t storage[10 * sizeof(bnet::UniquePtr<PrimaryBase130a390>)];  // 20
};
static_assert(offsetof(CompositeBase130a390, childCount) - offsetof(CompositeBase130a390, children) == offsetof(ChildArray130aa20, count), "ChildArray130aa20::count offset");
static_assert(offsetof(CompositeBase130a390, inlineChildren) - offsetof(CompositeBase130a390, children) == offsetof(ChildArray130aa20, storage), "ChildArray130aa20::storage offset");
static_assert(sizeof(ChildArray130aa20) == 0xC0, "ChildArray130aa20 size");

// Gives atomic access to a member that several threads use. The merged Object130a390.h declares these members as volatile and
// names the atomic writes in the image; the cast is needed because it does not declare them as atomics.
template <class T>
inline volatile std::atomic<T>& AsAtomic130aa20(volatile T& a_member)  // volatile: the merged Object130a390.h declares the members so
{
    static_assert(sizeof(std::atomic<T>) == sizeof(T), "an atomic has the size of its value");
    return reinterpret_cast<volatile std::atomic<T>&>(a_member);  // volatile: the merged Object130a390.h declares the members so
}

// The result that a job has so far; zero while nothing failed.
inline std::uint64_t ResultOf130aa20(PrimaryBase130a390& a_job)
{
    return AsAtomic130aa20(a_job.unk08).load();
}

// Updates a child unless it is done, after a first call that every child gets once. Returns whether it is done now.
inline bool UpdateChild130aa20(PrimaryBase130a390& a_child)
{
    if (!a_child.Slot06()) {
        if (!AsAtomic130aa20(a_child.flag10).load()) {
            a_child.Slot02();
            AsAtomic130aa20(a_child.flag10) = true;
        }
        a_child.Slot03();
    }
    return a_child.Slot06();
}

// Updates the first child of a composite, if it has one, and takes over the child's result when that is not zero.
inline void UpdateFirstChild130aa20(CompositeBase130a390& a_composite)
{
    // The cast is needed because the merged class declares the members of the container one by one.
    if (reinterpret_cast<ChildArray130aa20&>(a_composite.children).begin() != reinterpret_cast<ChildArray130aa20&>(a_composite.children).end()) {
        PrimaryBase130a390* const child = reinterpret_cast<ChildArray130aa20&>(a_composite.children).front().Get();
        UpdateChild130aa20(*child);
        if (ResultOf130aa20(*child) != 0) {
            a_composite.Slot05(ResultOf130aa20(*child));
        }
    }
}

// The growth of this vector is the function at 0x12dbc10. The merged StdAllocator does not say how the library gets memory.
using CallbackVector130aa20 =
    std::vector<bnet::UniquePtr<bnet::BaseCallback>, bnet::impl::StdAllocator<bnet::UniquePtr<bnet::BaseCallback>>>;

// Callbacks that wait to be run, and the lock that guards them.
struct CallbackList130aa20
{
    CriticalSection       lock;       // 00
    CallbackVector130aa20 callbacks;  // 28
};
static_assert(offsetof(CallbackList130aa20, callbacks) == 0x28, "CallbackList130aa20::callbacks offset");
static_assert(sizeof(CallbackList130aa20) == 0x40, "CallbackList130aa20 size");

// Two lists of callbacks, one of which is being filled. guess: the callbacks in the other one are run meanwhile. The merged
// Pair12e0f20 has the same layout for another function, with entries of two plain pointers.
class CallbackQueue130aa20
{
public:
    // Moves a callback to the end of the list that is being filled. Both locks are held meanwhile, and the lock of that list is
    // taken once more.
    void Add(bnet::UniquePtr<bnet::BaseCallback>&& a_callback)
    {
        EnterShared12ed490(&lists[0].lock);
        EnterShared12ed490(&lists[1].lock);
        CallbackList130aa20& list = lists[filled];
        EnterShared12ed490(&list.lock);
        list.callbacks.push_back(std::move(a_callback));
        LeaveShared12ed4a0(&list.lock);
        LeaveShared12ed4a0(&lists[1].lock);
        LeaveShared12ed4a0(&lists[0].lock);
    }

    void*               unk00;     // 00
    std::int32_t        filled;    // 08, 0 or 1
    CallbackList130aa20 lists[2];  // 10
};
static_assert(offsetof(CallbackQueue130aa20, filled) == 0x08, "CallbackQueue130aa20::filled offset");
static_assert(offsetof(CallbackQueue130aa20, lists) == 0x10, "CallbackQueue130aa20::lists offset");
static_assert(sizeof(CallbackQueue130aa20) == 0x90, "CallbackQueue130aa20 size");

// Puts a callback into the queue, or runs it at once when there is no queue.
inline void HandOver130aa20(CallbackQueue130aa20* a_queue, bnet::UniquePtr<bnet::BaseCallback>&& a_callback)
{
    if (a_queue) {
        a_queue->Add(std::move(a_callback));
    } else {
        a_callback->Run();
    }
}

// Releases a callback. The merged Request13528f0.h declares it with an untyped pointer, which is not what the callback's
// owner stores.
void Function1309e30(bnet::BaseCallback* a_callback);  // callee at 0x1309e30

// Takes a callback away from the member that owns it. The new owner releases it with the function above.
inline bnet::UniquePtr<bnet::BaseCallback> TakeCallback130aa20(bnet::UniquePtr<bnet::BaseCallback>& a_from) noexcept
{
    bnet::UniquePtr<bnet::BaseCallback> taken(a_from.Release(), &Function1309e30);
    return std::move(taken);
}
