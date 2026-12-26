// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the included merged headers; CrashLogger PDB names; sibling declarations through the included merged headers; community headers, 2013 linker map names, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; the class is declared in the merged hkpAabbPhantom_b4e380.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb4ed40 hkpAabbPhantom::Clone
// CI hash: 0xb4ed40 ?Clone@hkpAabbPhantom@@UEBAPEAVhkpPhantom@@XZ
// Labels: hkpAabbPhantom_b4e380.h, which declares the class; FreeFunction_b4de90.h for the helpers.
// copy, overlapCopies, listenerCopies: GUESS(low)
// Adapted bodies: none known; adapted from reconstruction/bshavok/hkpSimpleShapePhantom_b62740.cpp of this repository.
#include "FreeFunction_b4de90.h"
#include "hkpAabbPhantom_b4e380.h"

// Makes a phantom with the same box, collision filter, listeners and properties.
hkpPhantom* hkpAabbPhantom::Clone() const
{
    hkpAabbPhantom* copy = new hkpAabbPhantom(aabb, m_kCollidable.m_broadPhaseHandle.collisionFilterInfo);

    hkArray<hkpPhantomOverlapListener*>& overlapCopies = copy->overlapListeners;
    if (GetCapacityb62740(overlapCopies) < overlapListeners._size) {
        FreeStorageb62740(overlapCopies);
        AllocateStorageb62740(overlapCopies, overlapListeners._size);
    }
    CopyElementsb62740(overlapCopies, overlapListeners);

    hkArray<hkpPhantomListener*>& listenerCopies = copy->phantomListeners;
    if (GetCapacityb62740(listenerCopies) < phantomListeners._size) {
        FreeStorageb62740(listenerCopies);
        AllocateStorageb62740(listenerCopies, phantomListeners._size);
    }
    CopyElementsb62740(listenerCopies, phantomListeners);

    CopyPropertiesb4de90(copy, this);
    return copy;
}
