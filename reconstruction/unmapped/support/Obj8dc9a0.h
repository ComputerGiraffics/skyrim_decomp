// Source exposure: mixed (community headers; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathManager, BSReadWriteLock, ScatterTable8dd5f0, g_combatPathManager3254a80: from the included headers, labelled there
// Obj8dc9a0, Obj8dc9a0::Function8dc9a0, pathLock, unk0C, queuedPaths: GUESS(low) STANDIN; the members as in the merged skyrim/ai/combat/CombatPathManager_8dcf80.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../skyrim/ai/combat/CombatPathManager.h"
#include "ScatterTable8dd5f0.h"

// The path manager with its members and its shutdown function, which is merged under this name.
class Obj8dc9a0 : public CombatPathManager
{
public:
    void Function8dc9a0();  // compared: 0x8dc9a0

    BSReadWriteLock    pathLock;     // 04
    std::uint32_t      unk0C[3];     // 0C
    ScatterTable8dd5f0 queuedPaths;  // 18
};
static_assert(offsetof(Obj8dc9a0, queuedPaths) == 0x18, "Obj8dc9a0::queuedPaths offset");
static_assert(sizeof(Obj8dc9a0) == 0x40, "Obj8dc9a0 size");
