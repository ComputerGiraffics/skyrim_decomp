// Source exposure: mixed (the pinned image listing; declarations of the included merged headers; sibling decompilation code through BSTSmallSharedArray_148bf20.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1488250 BindPolicy14897b0::~BindPolicy14897b0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BindPolicy14897b0_1488250.h"

// Clears the script lists of all handles and frees the storage of the table while it is locked.
BindPolicy14897b0::~BindPolicy14897b0()
{
    BSSpinLockGuard guard(lock);
    ClearScripts_1488250 clearScripts;
    table.Clear(clearScripts, true);
}
