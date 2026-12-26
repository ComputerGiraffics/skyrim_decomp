// Source exposure: mixed (community headers; this project's unit for 0x11f6720; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: MeshEntryPtr_4d1360 and MeshEntryMap_4d1360 repeat TaskPtr11f3dd0 and TaskMap11f3dd0 of the merged skyrim_shared/pathfinding/TaskTable11f3dd0.h (MIT) for another kind of object.
// 0x4d1360 RemoveObstacle_4d1360
#include "FreeFunction_4d1360.h"

inline void ObstacleManager_4d1360::RemoveObstacleForMesh(const void* a_mesh)
{
    AutoMemContext      context(kObstacleMemContext);
    BSWriteLockGuard    guard(g_obstacleLock31ecc80);
    MeshEntryPtr_4d1360 entry;
    if (meshes.Lookup(a_mesh, entry)) {
        if (TESObjectREFR* const reference = g_formLookup31df208->GetReference_4db7d0(entry.object->owner->formID)) {
            RemoveObstacleForReference(reference);
        }
    }
}

// Ends the obstacle of a mesh that goes away.
void RemoveObstacle_4d1360(const void*, const MeshHolder_4d1360* a_holder)
{
    if (a_holder && a_holder->mesh) {
        g_obstacleManager21a05a8->RemoveObstacleForMesh(a_holder->mesh);
    }
}
