// Source exposure: mixed (the pinned image listing, community headers, CrashLogger PDB names, symbol files and the Fallout 3, Fallout 4 and fo4-private siblings through shared headers).
// Code origin: original; the pinned image and existing cell loader declarations
// SPDX-License-Identifier: GPL-3.0-or-later
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2a1d90 ExteriorCellLoader::QueueCellLoad
// Adapted bodies: none. CellKey resembles the Fallout 4 sibling below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_4_f4.cpp:528 resembles CellKey (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "ExteriorCellLoader_2a1d90.h"

// The world and its load queue share a key with one half for each coordinate.
inline std::uint32_t CellKey(std::int32_t a_x, std::int32_t a_y)
{
    return (static_cast<std::uint32_t>(a_x) << 16) | static_cast<std::uint16_t>(a_y);
}

// Looks up the cell under the world cell map's read lock.
inline TESObjectCELL* FindWorldCell(const WorldCellMap& a_table, std::int32_t a_x, std::int32_t a_y)
{
    const auto key = CellKey(a_x, a_y);
    TESObjectCELL* cell = nullptr;
    BSReadLockGuard guard(g_worldCellMapLock);
    a_table.Find(key, cell);
    return cell;
}

// guess: tells whether a cell is in the buffer, which has one list for interiors and one for exteriors.
inline bool IsBuffered(TES* a_tes, TESObjectCELL* a_cell)
{
    if (a_cell->cellFlags.rawFlags & kInterior) {
        return a_tes->Function1ab430(a_cell);
    }
    return a_tes->Function1ab720(a_cell);
}

// Queues a load of a cell unless one for the same coordinates is pending. guess: a cell that is still in a buffer is used again.
void ExteriorCellLoader::QueueCellLoad(TESWorldSpace* a_world, std::int16_t a_x, std::int16_t a_y, bool a_full3D)
{
    if (!a_world) {
        return;
    }
    TESObjectCELL* cell = FindWorldCell(a_world->cellMap, a_x, a_y);
    if (cell && (FlagWord::IsBitSet(cell->formFlags10, kFormFlag3) || g_tls_0x5d8)) {
        if (IsBuffered(g_tes, cell)) {
            g_tes->Function1ab460(cell);
            return;
        }
    }

    const auto key = CellKey(a_x, a_y);
    BSWriteLockGuard guard(lock);
    if (!queuedCellMap.table.ContainsEntry(key)) {
        AutoMemContext context(kCellContext);
        NiPointer<CellLoaderTask> task(new CellLoaderTask(this, a_x, a_y, a_world, a_full3D));
        ExteriorCellNoOpFunctor previous;  // would receive a replaced task; the insert does not read it
        queuedCellMap.table.SetAtImpl(key, task, previous);
        g_ioManager->ResubmitTask(task.get());
    }
}
