// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CollisionHolder_4d1360: GUESS(low) STANDIN
// unk00, collisionObject, g_obstacleLock31ecc80, kObstacleMemContext, RemoveObstacle_4d1360, a_unused, a_holder, manager, key, context, guard, obstacle, entry, form: GUESS(low)
// NavMeshObstacleManager, g_obstacleManager21a05a8, ColObjToObstacleMap, RemoveObstacleForReference, BSNavmeshObstacleData, referenceObstacles, formID, bhkNiCollisionObject, TESObjectREFR, NiPointer, AutoMemContext, BSReadWriteLock, BSWriteLockGuard, Pathing, Function4db7d0, g_pathing31df208, TESForm: from the included headers, labelled there
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/BSReadWriteLock.h"
#include "skyrim_shared/pathfinding/NavMeshObstacleManager_4c9450.h"
#include "skyrim_shared/pathfinding/Pathing_4db7d0.h"

#include <cstdint>

// guess: what a collision object is attached to. A partial view.
struct CollisionHolder_4d1360
{
    std::uint64_t         unk00[3];         // 00
    bhkNiCollisionObject* collisionObject;  // 18
};

extern BSReadWriteLock g_obstacleLock31ecc80;  // rva: 0x31ecc80

void RemoveObstacle_4d1360(const void* a_unused, const CollisionHolder_4d1360* a_holder);  // compared: 0x4d1360
