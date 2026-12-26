// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CollisionHolder_4d1360: GUESS(low) STANDIN
// Pathing, TESForm: EXE_RTTI
// unk00, collisionObject, FindForm_4db7d0, a_pathing, a_formID, g_pathing31df208, g_obstacleLock31ecc80, kObstacleMemContext, RemoveObstacle_4d1360, a_unused, a_holder, manager, key, context, guard, obstacle, entry, form: GUESS(low)
// NavMeshObstacleManager, g_obstacleManager21a05a8, ColObjToObstacleMap, RemoveObstacleForReference, BSNavmeshObstacleData, referenceObstacles, formID, bhkNiCollisionObject, TESObjectREFR, NiPointer, AutoMemContext, BSReadWriteLock, BSWriteLockGuard: from the included headers, labelled there
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/BSReadWriteLock.h"
#include "skyrim_shared/pathfinding/NavMeshObstacleManager_4c9450.h"

#include <cstdint>

// guess: what a collision object is attached to. A partial view.
struct CollisionHolder_4d1360
{
    std::uint64_t         unk00[3];         // 00
    bhkNiCollisionObject* collisionObject;  // 18
};

class Pathing;
class TESForm;

// The merged Pathing_4db7d0.h declares this member of Pathing without a result; the caller here uses the one it leaves.
TESForm* FindForm_4db7d0(Pathing* a_pathing, std::uint32_t a_formID);  // callee at 0x4db7d0

extern Pathing*        g_pathing31df208;       // rva: 0x31df208
extern BSReadWriteLock g_obstacleLock31ecc80;  // rva: 0x31ecc80

void RemoveObstacle_4d1360(const void* a_unused, const CollisionHolder_4d1360* a_holder);  // compared: 0x4d1360
