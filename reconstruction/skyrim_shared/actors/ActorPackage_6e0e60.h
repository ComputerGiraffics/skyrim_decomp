// Source exposure: mixed (the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed
// SPDX-License-Identifier: CC0-1.0
// PackageEventReceiver6e0e60, Slot00, Notify: GUESS(low) STANDIN; the class is not identified, the sibling calls the used slot Notify too
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_2_o2.cpp:323
#pragma once

#include "skyrim_shared/actors/ActorPackage_6e0300.h"
#include "skyrim_shared/actors/ActorPackage_6e08a0.h"

// What the data of a package name as the one to be told when the actor lets go of the package.
class PackageEventReceiver6e0e60
{
public:
    virtual void Slot00();                             // 00
    virtual void Notify(PackageEvent6e0210* a_event);  // 01
};
