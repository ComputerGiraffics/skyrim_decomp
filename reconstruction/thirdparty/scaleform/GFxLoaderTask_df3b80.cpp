// Source exposure: mixed (community headers; CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: adapted from the merged unit thirdparty/scaleform/GFxLoaderImpl_df69b0 (the removal from the task list); the rest is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdf3b80 GFxLoaderTask::~GFxLoaderTask
// Adapted bodies: the removal of the task, from GFxLoaderImpl::UnRegisterLoadProcess of the merged unit thirdparty/scaleform/GFxLoaderImpl_df69b0
#include "GFxLoaderTask_df3b80.h"

// Takes the task off its loader's list while holding the loader's lock, then gives up the load states.
GFxLoaderTask::~GFxLoaderTask()
{
    // NOTE: original reads the loader without a null check of loadStates, which it checks below
    GFxLoaderImpl* loader = loadStates->loader;
    {
        GLock::Locker guard(&loader->lock);
        loader->loadProcesses.Remove(this);
    }
    if (loadStates) {
        loadStates->Release();
    }
}
