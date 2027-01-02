// Source exposure: mixed (pinned image, RTTI, project job thread declarations and CrashLogger names).
// Code origin: adapted from the two adjacent job table routines using the project thread layout.
// SPDX-License-Identifier: CC0-1.0
// BSJobs::GetThreadIndexForId: CRASHLOGGER_PDB(59818@2026.10.24)
// JobThread_e4b90, g_jobThreads_33018d0, threadID from bssystem/JobThread_e4b90.h
// g_recordCount330188c from FreeFunction_ebb730.h
// WorkerAt, id, index, worker, count, found: GUESS(low)
#pragma once
#include "bssystem/JobThread_e4b90.h"
#include "unmapped/support/FreeFunction_ebb730.h"

namespace BSJobs
{
    std::uint32_t GetThreadIndexForId(std::uint32_t id);
}
