// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: adapted from this project's reconstruction of 0x1226d10 (reconstruction/unmapped/support/MovementPlannerArbiter_1226d10.cpp).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: adapted from this project's reconstruction of 0x1226d10 (reconstruction/unmapped/support/MovementPlannerArbiter_1226d10.cpp)
// 0x1229c80 MovementAgentPathFollowerVirtual::~MovementAgentPathFollowerVirtual
// CI hash: 0x1229c80 ??1MovementAgentPathFollowerVirtual@@UEAA@XZ
#include "MovementAgentPathFollowerVirtual_1229c80.h"

// Removes both of the agent's interfaces from the registry before the members and bases are torn down.
MovementAgentPathFollowerVirtual::~MovementAgentPathFollowerVirtual()
{
    if (registry != nullptr) {
        registry->RemoveInterface(g_plannerInterfaceName);
        registry->RemoveInterface(g_pathManagerInterfaceName);
        // NOTE: original clears the pointer here although nothing reads it afterwards.
        registry = nullptr;
    }
}
