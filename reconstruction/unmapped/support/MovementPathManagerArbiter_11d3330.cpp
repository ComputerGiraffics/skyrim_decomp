// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its run-time type information; through BSReadWriteLock.h, CommonLibSSE-NG declarations).
// Code origin: adapted from this project's reconstruction of 0x1226d10 (reconstruction/unmapped/support/MovementPlannerArbiter_1226d10.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: adapted from this project's reconstruction of 0x1226d10 (reconstruction/unmapped/support/MovementPlannerArbiter_1226d10.cpp)
// 0x11d3330 MovementPathManagerArbiter::~MovementPathManagerArbiter
// CI hash: 0x11d3330 ??1MovementPathManagerArbiter@@UEAA@XZ
#include "MovementPathManagerArbiter_11d3330.h"

// Removes both of the arbiter's interfaces from the registry under the write lock.
MovementPathManagerArbiter::~MovementPathManagerArbiter()
{
    const BSWriteLockGuard guard(lock);
    if (registry != nullptr) {
        registry->RemoveInterface(g_queryInterfaceName);
        registry->RemoveInterface(g_goalInterfaceName);
        // NOTE: original clears the pointer here although nothing reads it afterwards.
        registry = nullptr;
    }
}
