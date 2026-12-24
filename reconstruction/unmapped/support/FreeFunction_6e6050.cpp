// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: from the pinned image listing; the job list and thread bit helpers are text of FreeFunction_6e4f20 and FreeFunction_6e55a0 in the open pull request 4026 (commit 4b3b83bc1a, same contributor, same licence as this file)
// Adapted bodies: GetThreadBit, IsThreadBitSet, SetThreadBit, ClearThreadBit, ChangeThreadBit, ThreadBitScope::ThreadBitScope and ThreadBitScope::~ThreadBitScope, from FreeFunction_6e55a0.h in pull request 4026 (commit 4b3b83bc1a, same contributor, MIT); BSTSmartPointer::operator= follows the merged bsscript/IVirtualMachine.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6e6050 Function6e6050
// CI hash: 0x6e6050 ?Function6e6050@@YAXPEAX@Z
#include "FreeFunction_6e6050.h"

// Waits for a job event of slot 0. Calls the main object while the bit of this thread is set in the shared mask, then
// lets the script machine empty its post-render queue and queue its tasks on their job list, submits the list, finishes
// it and clears it. Signals its own job event at the end. The unread parameter is presumably the data pointer every job
// callback receives.
void Function6e6050(void*)
{
    Functionec1dd0(kWaitSlot, kScriptStartEvent);
    {
        ThreadBitScope threadBitScope;
        g_main3230530->Function65a3c0();
    }
    g_skyrimVM21a36e0->DrainPostRenderQueue(kPostRenderBudget);
    {
        BSTSmartPointer<BSScript::IVirtualMachine> machine;
        machine = g_skyrimVM21a36e0->impl;
        JobList* const list = GetJobListByIndex(kScriptJobList);
        {
            JobScope scope(list);
            machine->TasksToJobs(*list);
        }
        list->Submit(nullptr, false);
        list->Finish();
        list->CallClear();
    }
    Functionec1d30(kScriptDoneEvent);
}
