// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x64df30 GarbageCollector::Function64df30
// Adapted bodies: none
#include "GarbageCollector_64df30.h"

// Queues an object that the collector deletes later. Where this thread may not queue objects, or
// while a game is being loaded, the data handler is told and the object is deleted at once.
void GarbageCollector::Function64df30(TESBoundObject* a_baseObject)
{
    AutoMemContext context(kCollectorContext);
    if (a_baseObject) {
        if (g_canRunGC_tls_0x678 && !(g_saveLoadGame3223e18 && g_saveLoadGame3223e18->IsLoading())) {
            garbageCollection->Lock();
            garbageCollection->baseObjects.Add(a_baseObject);
            garbageCollection->Unlock();
        } else {
            g_dataHandler219ded8->Function1b6ea0(a_baseObject);
            delete a_baseObject;
        }
    }
}
