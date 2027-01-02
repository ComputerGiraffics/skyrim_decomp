// Source exposure: mixed (the pinned image listing, community headers, CrashLogger PDB names and Fallout 4 sibling declarations through the included headers).
// Code origin: original reconstruction using the existing history and memory manager declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x61f7c0 BGSSaveLoadHistory::~BGSSaveLoadHistory
// Adapted bodies: none
#include "BGSSaveLoadHistory_61f7c0.h"

// Gives the text of a history line back to the memory manager.
// noexcept: the target's exception data has a terminate state covering the memory manager calls
inline void FreeHistoryLine(char* a_text) noexcept
{
    MemoryManager::Instance().Deallocate(a_text, false);
}

// Gives back the text of every history line, then the storage of the array.
BGSSaveLoadHistory::~BGSSaveLoadHistory()
{
    for (char* text : entries) {
        FreeHistoryLine(text);
    }
    entries.ReleaseStorage();
}
