// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x4d1360 RemoveObstacle_4d1360
#include "FreeFunction_4d1360.h"

namespace
{
constexpr std::uint32_t kObstacleMemContext = 0x4F;  // as in the merged world/NavMeshObstacleManager_4c9920.h
}

// Ends the obstacles of the placed object that a collision object belongs to.
void RemoveObstacle_4d1360(const void*, const CollisionHolder_4d1360* a_holder)
{
    if (a_holder && a_holder->collisionObject) {
        bhkNiCollisionObject* const      key = a_holder->collisionObject;
        NavMeshObstacleManager* const    manager = g_obstacleManager21a05a8;
        AutoMemContext                   context(kObstacleMemContext);
        BSWriteLockGuard                 guard(g_obstacleLock31ecc80);
        NiPointer<BSNavmeshObstacleData> obstacle;
        if (const auto* const entry = manager->ColObjToObstacleMap.Find(key)) {
            obstacle = entry->second;
            if (TESForm* const form = FindForm_4db7d0(g_pathing31df208, obstacle->referenceObstacles->formID)) {
                // The form is a placed object; both classes are only named here, so this cannot be a static_cast.
                manager->RemoveObstacleForReference(reinterpret_cast<TESObjectREFR*>(form));
            }
        }
    }
}
