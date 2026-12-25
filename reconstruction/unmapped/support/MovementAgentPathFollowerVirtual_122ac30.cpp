// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: adapted from this project's reconstruction of 0x1226d10 (reconstruction/unmapped/support/MovementPlannerArbiter_1226d10.cpp).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: adapted from this project's reconstruction of 0x1226d10 (reconstruction/unmapped/support/MovementPlannerArbiter_1226d10.cpp)
// 0x122ac30 MovementAgentPathFollowerVirtual::~MovementAgentPathFollowerVirtual
// CI hash: 0x122ac30 ??_GMovementAgentPathFollowerVirtual@@UEAAPEAXI@Z
#include "MovementAgentPathFollowerVirtual_122ac30.h"

// Removes both of the agent's interfaces from the registry before the members and bases are torn down.
MovementAgentPathFollowerVirtual::~MovementAgentPathFollowerVirtual()
{
    if (registry != nullptr) {
        registry->RemoveInterface(g_plannerInterfaceName);
        registry->RemoveInterface(g_pathManagerInterfaceName);
        registry = nullptr;
    }
}
