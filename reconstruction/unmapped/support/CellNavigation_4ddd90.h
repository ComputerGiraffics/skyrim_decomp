// Source exposure: mixed (the pinned image listing and its run-time type information; the list of the included List6b7650.h over the arrays of the included bscore/BSTArray_3aa130.h and bscore/BSTArray_4e9760.h, which draw on sibling game code, type information and community headers; the navmesh view of the included FreeFunction_4dd310.h, from CrashLogger names, the 2013 map and community headers; the lock of the included bscore/BSReadWriteLock.h and the pointer of the included bscore/BSTSmartPointer.h, from community headers; all labelled there); declarations of skyrim/ai/Pathing_4d6dc0.h, labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// CellNavigation_4ddd90: GUESS(low) STANDIN; partial view of CellNavigation (skyrim/ai/Pathing_4d6dc0.h), which declares no member and calls the list that both functions are given an event
// Update05, Update06: GUESS(low); the names that header gives the two functions
// Form4ddd90, NavMesh4ddd90, NavMeshPointer4ddd90, NavMeshArray4ddd90, NavMeshCollector4ddd90, g_navMeshLock31ecc68: GUESS(low) STANDIN; the lock is not yet defined in this repository
// IsDeleted, Acquire, ForEach, First, Last, navmeshes, list, flags, unk08, unk14, Allocator, Function, a_navmesh, a_other, a_function, a_list, guard, item, last, pointer: GUESS(low)
// List6b7650, Add: GUESS(low); from unmapped/support/List6b7650.h, labelled there
// BSTArray, BSTArrayHeapAllocator, iSize, pBuffer: EXE_RTTI; from bscore/BSTArray_3aa130.h, labelled there
// BSScrapArrayAllocator: EXE_RTTI; from bscore/BSTArray_4e9760.h, labelled there
// BSTSmartPointer, ptr, refCount: GUESS(low); from bscore/BSTSmartPointer.h, labelled there
// BSNavmesh_4dd310: STANDIN GUESS(low); from unmapped/support/FreeFunction_4dd310.h, labelled there
// BSReadWriteLock, BSReadLockGuard: from bscore/BSReadWriteLock.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/BSTArray_4e9760.h"
#include "../../bscore/BSTSmartPointer.h"
#include "FreeFunction_4dd310.h"
#include "List6b7650.h"

// The lock that is held while the navmeshes are read. Not yet defined in this repository.
extern BSReadWriteLock g_navMeshLock31ecc68;

// The part of a navmesh in front of its counted part. Only the flags are read; the unknown members keep the offsets.
class Form4ddd90
{
public:
    virtual ~Form4ddd90();

    // True when bit 5 of the flags is set. guess: the form is deleted then.
    bool IsDeleted() const { return (flags >> 5) & 1; }

    std::uint32_t unk08[2];  // 08
    std::uint32_t flags;     // 10
    std::uint32_t unk14[5];  // 14
};
static_assert(sizeof(Form4ddd90) == 0x28, "Form4ddd90 size");

// A navmesh: a form with a counted part.
class NavMesh4ddd90 : public Form4ddd90, public BSNavmesh_4dd310
{
};

// A counted pointer to the counted part of a navmesh. The included pointer only gives its reference back.
class NavMeshPointer4ddd90 : public BSTSmartPointer<BSNavmesh_4dd310>
{
public:
    // Refers to the counted part of a_navmesh and adds a reference to it, if there is a navmesh.
    explicit NavMeshPointer4ddd90(NavMesh4ddd90* const& a_navmesh)
    {
        ptr = a_navmesh;
        Acquire(a_navmesh);
    }

    // Refers to the object of a_other and adds a reference to it, if there is one.
    NavMeshPointer4ddd90(const NavMeshPointer4ddd90& a_other) : BSTSmartPointer<BSNavmesh_4dd310>(a_other)
    {
        if (a_other.ptr) {
            // Interlocked, as the step that gives a reference back is.
            _InterlockedIncrement(&a_other.ptr->refCount);
        }
    }

private:
    // Adds a reference to a_navmesh, if there is one.
    static void Acquire(NavMesh4ddd90* a_navmesh)
    {
        if (a_navmesh) {
            // Interlocked, as the step that gives a reference back is.
            _InterlockedIncrement(&a_navmesh->refCount);
        }
    }
};
static_assert(sizeof(NavMeshPointer4ddd90) == 0x8, "NavMeshPointer4ddd90 size");

// Appends the navmeshes it is given to a list in the given storage.
template <class Allocator>
class NavMeshCollector4ddd90
{
public:
    // Appends a counted pointer to a_navmesh, unless the flag that IsDeleted tests is set.
    void operator()(NavMesh4ddd90* const& a_navmesh) const
    {
        if (!a_navmesh->IsDeleted()) {
            const NavMeshPointer4ddd90 pointer(a_navmesh);
            list->Add(pointer);
        }
    }

    List6b7650<NavMeshPointer4ddd90, Allocator>* const& list;  // 00
};

// An array of navmeshes that can be walked.
class NavMeshArray4ddd90 : public BSTArray<NavMesh4ddd90*, BSTArrayHeapAllocator>
{
public:
    // Calls a_function with each element, from the first one on.
    template <class Function>
    void ForEach(const Function& a_function) const
    {
        for (NavMesh4ddd90 *const *item = First(), *const *last = Last(); item != last; ++item) {
            a_function(*item);
        }
    }

private:
    // The first element, or null when the array is empty.
    NavMesh4ddd90* const* First() const { return iSize == 0 ? nullptr : static_cast<NavMesh4ddd90* const*>(pBuffer); }

    // The end of the elements, or null when the array is empty.
    NavMesh4ddd90* const* Last() const { return iSize == 0 ? nullptr : static_cast<NavMesh4ddd90* const*>(pBuffer) + iSize; }
};
static_assert(sizeof(NavMeshArray4ddd90) == 0x18, "NavMeshArray4ddd90 size");

// The navmeshes of a cell.
class CellNavigation_4ddd90
{
public:
    // While the lock is held for reading, appends a counted pointer to each navmesh, except those that are marked as
    // deleted, to a_list, a list in scratch storage.
    void Update05(List6b7650<NavMeshPointer4ddd90, BSScrapArrayAllocator>* const& a_list);  // compared: 0x4ddd90

    // Does the same for a list in heap storage.
    void Update06(List6b7650<NavMeshPointer4ddd90, BSTArrayHeapAllocator>* const& a_list);  // compared: 0x4dded0

    NavMeshArray4ddd90 navmeshes;  // 00
};
