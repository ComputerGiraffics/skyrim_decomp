// Source exposure: mixed (the pinned image listing and its run-time type information; the list of the included List6b7650.h over the arrays of the included bscore/BSTArray_3aa130.h and bscore/BSTArray_4e9760.h, which draw on sibling game code, type information and community headers; the navmesh view of the included FreeFunction_4dd310.h, from CrashLogger names, the 2013 map and community headers; the lock of the included bscore/BSReadWriteLock.h and the pointer of the included bscore/BSTSmartPointer.h, from community headers; all labelled there); declarations of skyrim/ai/Pathing_4d6dc0.h, labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// 0x4ddd90 CellNavigation_4ddd90::Update05
// 0x4dded0 CellNavigation_4ddd90::Update06
// Adapted bodies: Add and ConstructItems in List6b7650.h, from repository unit 0x27e540
// CI hash: 0x4ddd90 ?Update05@CellNavigation_4ddd90@@QEAAXAEBQEAV?$List6b7650@VNavMeshPointer4ddd90@@VBSScrapArrayAllocator@@@@@Z
// CI hash: 0x4dded0 ?Update06@CellNavigation_4ddd90@@QEAAXAEBQEAV?$List6b7650@VNavMeshPointer4ddd90@@VBSTArrayHeapAllocator@@@@@Z
#include "CellNavigation_4ddd90.h"

// While the lock is held for reading, appends a counted pointer to each navmesh, except those that are marked as
// deleted, to a_list, a list in scratch storage.
void CellNavigation_4ddd90::Update05(List6b7650<NavMeshPointer4ddd90, BSScrapArrayAllocator>* const& a_list)
{
    BSReadLockGuard guard(g_navMeshLock31ecc68);
    navmeshes.ForEach(NavMeshCollector4ddd90<BSScrapArrayAllocator>{ a_list });
}

// Does the same for a list in heap storage.
void CellNavigation_4ddd90::Update06(List6b7650<NavMeshPointer4ddd90, BSTArrayHeapAllocator>* const& a_list)
{
    BSReadLockGuard guard(g_navMeshLock31ecc68);
    navmeshes.ForEach(NavMeshCollector4ddd90<BSTArrayHeapAllocator>{ a_list });
}
