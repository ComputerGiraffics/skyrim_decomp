// Source exposure: mixed (CrashLogger PDB names; community headers; the Fallout 4 sibling through the shared job list and array headers; the pinned image listing).
// Code origin: original reconstruction using the shared job list and array declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// JobInstance: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// Function, pData: GUESS(low); as in bssystem/JobListLocal_ebbe30.h
// JobList, JobListLocal, Free, NeedsFinish, jobList, threadSignOffEvent, Finish_impl: from bssystem/JobList_ebac00.h, labelled there
// CloseHandle: the system function, declared by unmapped/support/FreeFunction_ea5ba0.h
#pragma once

#include "bssystem/JobList_ebac00.h"
#include "unmapped/support/FreeFunction_ea5ba0.h"

// One job: a function and what it gets.
struct JobInstance
{
    void (*Function)(void*);  // 00
    void* pData;              // 08
};
static_assert(offsetof(JobInstance, pData) == 0x08, "JobInstance data offset");
static_assert(sizeof(JobInstance) == 0x10, "JobInstance size");
