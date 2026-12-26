// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd80d40 GFxObj_d80d40::GetResource
// Adapted bodies: none
#include "GFxObj_d80d40.h"

// Looks up exportName in the shared export table (locking while loading) and resolves the matching handle.
void* GFxObj_d80d40::GetResource(const char* exportName)
{
    if (exportName == nullptr) {
        return nullptr;
    }

    GString_d80d40 key(exportName);
    ConditionalLock_d80d40 lockGuard(data->bindData->sharedData);
    GString_d80d40* keyPtr = &key;
    ExportMap_d80d40* exportMap = &data->bindData->sharedData->exportMap;
    const std::intptr_t idx = exportMap->FindIndex(&keyPtr);
    if (idx >= 0 && exportMap != nullptr && exportMap->table != nullptr && idx <= exportMap->table->sizeMask) {
        return exportMap->table->entries[idx].handle.Resolve(&data->bindStates);
    }
    return nullptr;
}
