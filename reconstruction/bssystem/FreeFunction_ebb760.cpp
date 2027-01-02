// Source exposure: mixed (pinned image, RTTI, project job thread declarations and CrashLogger names).
// Code origin: adapted from the two adjacent job table routines using the project thread layout.
// SPDX-License-Identifier: CC0-1.0
// 0xebb760 BSJobs::GetThreadIndexForId
// Adapted bodies: WorkerAt from Functionebb730 and GetThreadIndexForId from Functionebb7b0 (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_ebb760.h"

namespace BSJobs
{
    inline JobThread_e4b90* WorkerAt(std::uint32_t index)
    {
        if (index < g_recordCount330188c)
            return &g_jobThreads_33018d0[index];
        return nullptr;
    }

    std::uint32_t GetThreadIndexForId(std::uint32_t id)
    {
        const auto count = g_recordCount330188c;
        std::uint32_t found = 0xffffffffu;
        std::uint32_t index = 0;
        if (count != 0) {
            do {
                const auto* worker = WorkerAt(index);
                if (worker && worker->threadID == id) {
                    found = index;
                    break;
                }
                ++index;
            } while (index < count);
        }
        return found;
    }
}
