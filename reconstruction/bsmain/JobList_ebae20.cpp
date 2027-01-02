// Source exposure: mixed (CrashLogger PDB names; community headers; the Fallout 4 sibling through the shared job list and array headers; the pinned image listing).
// Code origin: original reconstruction using the shared job list and array declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xebae20 JobList::~JobList
// Adapted bodies: none in this file; JobListLocal::Free, which the destructor calls, is in bssystem/JobList_ebac00.h.
#include "JobList_ebae20.h"

// Finishes the list if that has not happened (guess: waits for its jobs), then closes the event of the worker threads.
inline JobListLocal::~JobListLocal()
{
    if (NeedsFinish()) {
        Finish_impl(this);
    }
    CloseHandle(threadSignOffEvent);
}

// Takes the list off the list of all job lists and destroys its private part.
JobList::~JobList()
{
    JobListLocal::Free(this);
    delete jobList;
}
