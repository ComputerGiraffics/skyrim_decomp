// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its run-time type information; through BSReadWriteLock.h, CommonLibSSE-NG declarations).
// Code origin: adapted from this project's reconstruction of 0x1226d10 (reconstruction/unmapped/support/MovementPlannerArbiter_1226d10.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: adapted from this project's reconstruction of 0x1226d10 (reconstruction/unmapped/support/MovementPlannerArbiter_1226d10.cpp)
// 0x11d3330 MovementPathManagerArbiter::~MovementPathManagerArbiter
// Unregister: GUESS(low)
// CI hash: 0x11d3330 ??1MovementPathManagerArbiter@@UEAA@XZ
#include "MovementPathManagerArbiter_11d3330.h"

// Takes the arbiter out of the registry under the write lock.
MovementPathManagerArbiter::~MovementPathManagerArbiter()
{
    const BSWriteLockGuard guard(lock);
    Unregister();
}
