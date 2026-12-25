// Source exposure: mixed (community headers; the pinned image listing; Character_6a6cb0.h and Obj549350.h as cited).
// Code origin: adapted from this project's reconstruction of 0x6a6cb0 (reconstruction/skyrim_shared/actors/Character_6a6cb0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: adapted from this project's reconstruction of 0x6a6cb0 (reconstruction/skyrim_shared/actors/Character_6a6cb0.cpp).
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// CI hash: 0x552f10 ?Function552f10@Owner552f10@@QEAAXPEAX@Z
// 0x552f10 Owner552f10::Function552f10
#include "Owner552f10.h"

// Within its memory context, asks the held object for its target and hands the entry at the target's current index to the query object under the target's lock.
void Owner552f10::Function552f10(void* a_arg)
{
    AutoMemContext context(0x3A);
    NiPointer<Object6a6cb0> object;
    Obj549350 query;
    query.unk00 = a_arg;
    if (holder00.Unk_02(object)) {
        Object6a6cb0* target = object._ptr;
        AutoMemContext inner(0x3A);
        event_source_send::BSAutoLock<BSSpinLock> lock(target->lock);
        if (target->index < target->count) {
            query.Function549350(reinterpret_cast<DataA549350*>(&target->GetEntries()[target->index]));
        }
    }
}
