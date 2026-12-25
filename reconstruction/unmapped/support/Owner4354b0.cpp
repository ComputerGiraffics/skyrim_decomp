// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through BSFaceGenModel_435600.h).
// Code origin: original; adapted from this project's reconstruction of 0x435600 (reconstruction/unmapped/support/BSFaceGenModel_435600.cpp)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x4354b0 Owner4354b0::ApplyMorphIfUsable
// CI hash: 0x4354b0 ?ApplyMorphIfUsable@Owner4354b0@@QEAA_NPEBDPEAVFaceGenMorphSource4354b0@@PEAUFaceGenMeshHolder@@M@Z
// Adapted bodies: Owner4354b0::ApplyMorphIfUsable, adapted from 0x435600 as above
#include "Owner4354b0.h"

// Applies the named morph of the cached entry to the mesh and says whether it took effect.
bool Owner4354b0::ApplyMorphIfUsable(const char* a_morphName, FaceGenMorphSource4354b0* a_source,
                                     FaceGenMeshHolder* a_holder, float a_weight)
{
    if (!CanMorph4352c0(a_holder) || !a_source->list.Counteb1380()) {
        return false;
    }

    bool result = false;
    FaceGenEntryPtr entry;

    FaceGenLookupKey key;
    key.vertexCount = a_holder->mesh->vertexCount15A;
    key.flag4 = false;
    key.flag5 = false;

    if (a_source->GetCache()->AcquireEntry(&entry, &key) == 0u) {
        modelData10->morphData20 = entry.ptr->morphData58;
        FaceGenMorphData* morph = entry.ptr->morphData58;
        result = morph->ApplyMorph(a_morphName, a_holder->mesh, a_weight, true);
    }

    return result;
}
