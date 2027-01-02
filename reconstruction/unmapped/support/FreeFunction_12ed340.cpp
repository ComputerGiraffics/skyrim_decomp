// Source exposure: mixed (community declarations through bscore/MemoryManager.h and bscore/BSScrapArray.h; the pinned image listing; through the included headers, the sources they name).
// Code origin: original reconstruction from the pinned image listing; the string class is the merged one of FreeFunction_12cc510.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12ed340 FindEntry12ed340
// Adapted bodies: none; HasKey in the header compares as the loop of Function12cc510 in FreeFunction_12cc510.cpp does
#include "FreeFunction_12ed340.h"

// Returns the entry of a name, or null when the table has none.
TextEntry12ed340* FindEntry12ed340(const char* a_key)
{
    for (std::uint32_t i = 0; i < g_entries3356568.size(); ++i) {
        if (g_entries3356568[i]->HasKey(a_key)) {
            return g_entries3356568[i];
        }
    }
    return nullptr;
}
