// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; CrashLogger PDB names and layouts through the included shared headers).
// Code origin: written from the pinned image listing; the layout follows CommonLibSSE-NG, and the destructor that walks its last array follows hkpGenericConstraintData_b787f0 (reconstruction/bshavok/hkpGenericConstraintData_b787f0.cpp) in merged pull request 4108 (contrib/batch-55, commit 37670cbba4, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbfd3f0 hkaAnimationControl::~hkaAnimationControl
// CI hash: 0xbfd3f0 ??1hkaAnimationControl@@UEAA@XZ
// Adapted bodies: the destructor that walks its last array, from hkpGenericConstraintData_b787f0 (reconstruction/bshavok/hkpGenericConstraintData_b787f0.cpp) in merged pull request 4108 (contrib/batch-55, commit 37670cbba4, same contributor, MIT).
#include "hkaAnimationControl_bfd3f0.h"

// Calls slot 0x0 of every listener with this control; the array members then destroy themselves, last one first.
hkaAnimationControl::~hkaAnimationControl()
{
    for (std::int32_t i = 0; i < listeners._size; ++i) {
        listeners._data[i]->Slot00(this);
    }
}
