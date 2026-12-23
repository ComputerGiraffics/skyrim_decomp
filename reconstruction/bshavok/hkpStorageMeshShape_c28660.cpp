// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names and layouts through the included shared headers).
// Code origin: written from the pinned image listing; the body follows hkpConstraintChainInstance (reconstruction/bshavok/hkpConstraintChainInstance_b78480.cpp, pull request 4148, commit 45c50e6b17, same contributor, MIT); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc28660 hkpStorageMeshShape::~hkpStorageMeshShape
// CI hash: 0xc28660 ??1hkpStorageMeshShape@@UEAA@XZ
// Adapted bodies: the destructor, from hkpConstraintChainInstance::~hkpConstraintChainInstance (reconstruction/bshavok/hkpConstraintChainInstance_b78480.cpp, pull request 4148, commit 45c50e6b17, same contributor, MIT).
#include "hkpStorageMeshShape_c28660.h"

// Gives up the reference to every object in the array, frees the array's storage, then hands over to hkpMeshShape.
hkpStorageMeshShape::~hkpStorageMeshShape()
{
    // A reference to the member, because the loop only matches when it goes through one.
    hkHeapArray<Sharedaa2770*>& items = unk80;
    for (std::int32_t i = 0; i < items._size; ++i) {
        items._data[i]->RemoveReference();
    }
    items.ClearAndDeallocate();
}
