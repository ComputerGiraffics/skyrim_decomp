// Source exposure: mixed (the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted body is named below.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ActorPackage::ReleasePackage, after momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_2_o2.cpp:323 (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6e0e60 ActorPackage::ReleasePackage
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_2_o2.cpp:323
#include "ActorPackage_6e0e60.h"

// Passes the event on to the receiver when there is one, then drops the package. The last holder of a package that the game made while it ran deletes it.
void ActorPackage::ReleasePackage(PackageEventReceiver6e0e60* a_receiver, PackageEvent6e0210* a_event)
{
    if (a_receiver) {
        a_receiver->Notify(a_event);
    }

    const BSSpinLockGuard guard(packageLock);
    if (package) {
        if (g_player3230778 && package == g_player3230778->closestConversation) {
            g_player3230778->closestConversation = nullptr;
        }
        if (package->DecRefCount() == 0 && package->GetIsCreated()) {
            TESPackage* const unused = package;
            package = nullptr;
            delete unused;
        }
    }
    package = nullptr;
}
