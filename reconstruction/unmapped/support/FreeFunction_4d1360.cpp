// Source exposure: mixed (this project's unit for 0x11f6720; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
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
