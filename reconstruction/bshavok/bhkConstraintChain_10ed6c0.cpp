// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; community headers; the executable's run-time type information; 2013 linker map names, here and through the included headers; Fallout 4 PDB names and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10ed6c0 bhkConstraintChain_10ed6c0::GetChainInfo
// CI hash: 0x10ed6c0 ?GetChainInfo@bhkConstraintChain_10ed6c0@@QEAAXPEAUConstraintChainInfo10ed6c0@@@Z
// Adapted bodies: none
#include "bhkConstraintChain_10ed6c0.h"

// Makes room for all elements of the source, at least doubling a buffer that is too small, and copies them.
static inline void CopyElements(hkArray<hkpEntity*>& a_destination, const hkArray<hkpEntity*>& a_source)
{
    const int count = a_source._size;
    const int capacity = a_destination._capacityAndFlags & hkArrayUtil::kCapacityMask;
    if (capacity < count) {
        const int doubled = 2 * capacity;
        hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &a_destination,
            count < doubled ? doubled : count, sizeof(hkpEntity*));
    }
    a_destination._size = count;
    for (int i = 0; i < a_source._size; ++i) {
        a_destination._data[i] = a_source._data[i];
    }
}

// Fills in the description every constraint has, then adds the bodies of the chain.
void bhkConstraintChain_10ed6c0::GetChainInfo(ConstraintChainInfo10ed6c0* a_info)
{
    CopyConstraintCinfo(a_info);
    const ConstraintChainData10ed6c0* data = static_cast<const ConstraintChainData10ed6c0*>(referencedObject);
    if (data) {
        CopyElements(a_info->entities, data->bodies);
    }
}
