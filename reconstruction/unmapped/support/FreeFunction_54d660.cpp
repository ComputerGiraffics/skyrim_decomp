// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger names, the image's run-time type information and the Fallout 4 sibling sources).
// Code origin: original reconstruction from the pinned image listing, with the declarations of the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x54d660 Function54d660
// Adapted bodies: none
#include "FreeFunction_54d660.h"

// Under the read lock, adds the handle of every record to the array, each one only once.
void Function54d660(BGSSynchronizedAnimationInstance* a_instance, BSTArray<ObjectRefHandle, BSScrapArrayAllocator>* a_handles)
{
    BSReadLockGuard guard(a_instance->lock);
    for (SyncRecordIterator54d4c0 it = a_instance->records.begin(); it != a_instance->records.end(); ++it) {
        a_handles->AddUnique(ObjectRefHandle(it->handle));
    }
}
