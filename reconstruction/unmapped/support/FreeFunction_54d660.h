// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger names, the image's run-time type information and the Fallout 4 sibling sources).
// Code origin: original reconstruction from the pinned image listing, with the declarations of the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function54d660, a_instance, a_handles, guard, it, handle: GUESS(low)
// BGSSynchronizedAnimationInstance, lock, records, SyncRecordIterator54d4c0: from BGSSynchronizedAnimationInstance_54d4c0.h, labelled there; BSReadLockGuard: from bscore/BSReadWriteLock.h, labelled there
// ObjectRefHandle: from skyrim/ai/BSPointerHandleManagerInterface.h, labelled there; that the number in a record names a placed object is a guess
// BSTArray, BSScrapArrayAllocator, AddUnique: from bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../skyrim/ai/BSPointerHandleManagerInterface.h"
#include "BGSSynchronizedAnimationInstance_54d4c0.h"

void Function54d660(BGSSynchronizedAnimationInstance* a_instance, BSTArray<ObjectRefHandle, BSScrapArrayAllocator>* a_handles);  // compared: 0x54d660
