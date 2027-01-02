// Source exposure: mixed (the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted body is named below.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ActorPackage::Clear, after momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_1_o2.cpp:479 (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6e0300 ActorPackage::Clear
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_1_o2.cpp:479
#include "ActorPackage_6e0300.h"

// Drops the package and its data and sets all values back. The last holder of a package that the game made while it ran deletes it.
void ActorPackage::Clear()
{
    const BSSpinLockGuard guard(packageLock);
    if (package) {
        if (g_player3230778 && package == g_player3230778->closestConversation) {
            g_player3230778->closestConversation = nullptr;
        }
        if (package->DecRefCount() == 0 && package->GetIsCreated()) {
            TESPackage* const unused = package;
            package = nullptr;
            delete unused;
        } else {
            package = nullptr;
        }
    }
    delete data;
    data = nullptr;
    packageStartTime = -1.0f;
    currentProcedureIndex = -1;
    modifiedPackageFlag = 0;
    modifiedInterruptFlag = 0;
    actorPackageFlags = 0;
    preferredSpeed = 0;
    target = ObjectRefHandle();
    Function6e0660();
}
