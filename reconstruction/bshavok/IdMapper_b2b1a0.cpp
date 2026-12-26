// Source exposure: binary-analysis (reconstructed solely from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb2b1a0 IdMapper_b2b1a0::Rebuild
// Adapted bodies: none
#include "IdMapper_b2b1a0.h"

// Rebuilds the cached ID map from a_entries and removes newly appended trailing entries.
void IdMapper_b2b1a0::Rebuild(EntryArray_b2b1a0* a_entries)
{
    const Source_b2b1a0* src = source98;
    const std::int32_t   oldSize = a_entries->size;
    MapObject_b2b1a0*    mapObj = BuildMap_b2b1a0(a_entries, src->items20, src->count28);

    const std::int32_t newSize = a_entries->size;
    if (newSize > oldSize) {
        for (std::int32_t i = oldSize; i < newSize; ++i) {
            const std::int32_t idx = (oldSize < 0) ? oldSize : mapObj->map20.GetWithDefault(oldSize + 1, -1);
            mapObj->indices10[idx] = -1;
            mapObj->map20.Remove(mapObj->map20.FindKey(oldSize + 1));
        }
    }

    if (mapObj != nullptr) {
        mapObj->AddReference();
    }
    if (mapA0 != nullptr) {
        mapA0->RemoveReference();
    }
    mapA0 = mapObj;
    mapObj->RemoveReference();
}
