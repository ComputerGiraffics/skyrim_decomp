// Source exposure: mixed (local observations, community declarations and 2013 linker map names; declarations of reconstruction/bsscript/BSTScatterTableBase_9bb380.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x9bb380 (reconstruction/bsscript/BSTScatterTableBase_9bb380.cpp).
// 0x1561d70 BSTScatterTableBase<std::uint32_t, std::uint32_t>::KillTable
// Adapted bodies: PassTable1561d70::ReleaseEntries and KillTable, from reconstruction/bsscript/BSTScatterTableBase_9bb380.cpp.
// CI hash: 0x1561d70 ?KillTable@?$BSTScatterTableBase@II@@QEAAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSTScatterTableBase_1561d70.h"

// Gives the entry storage back to the heap it came from.
template <>
inline void PassTable1561d70::ReleaseEntries()
{
    auto* storage = entries;
    if (g_memoryManagerState != MemoryManagerReady) {
        g_memoryManager.EnsureInit(g_memoryManagerState);
    }
    g_memoryManager.Free(storage, false);
}

// Destroys every occupied entry and releases the storage to the heap.
template <>
// noexcept: The compared cleanup terminates if storage release unwinds (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
void PassTable1561d70::KillTable() noexcept  // compared: 0x1561d70
{
    ClearEachImpl(DestroyPassEntry1562020, true);
}
