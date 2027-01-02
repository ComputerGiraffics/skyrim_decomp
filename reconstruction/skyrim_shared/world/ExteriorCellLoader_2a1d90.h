// Source exposure: mixed (the pinned image listing, community headers, CrashLogger PDB names, symbol files and the Fallout 3, Fallout 4 and fo4-private siblings through shared headers).
// Code origin: original; the pinned image and existing cell loader declarations
// SPDX-License-Identifier: GPL-3.0-or-later
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExteriorCellLoader, QueueCellLoad, ExteriorCellEntry, ExteriorCellScatterTable, queuedCellMap, lock, g_worldCellMapLock, g_tls_0x5d8, CRC_2a1950, ExteriorCellNoOpFunctor, ContainsEntry, SetAtImpl, a_world, a_x, a_y, a_full3D, a_key, a_val: from skyrim_shared/world/ExteriorCellLoader_2a1aa0.h, labelled there
// TES, TESWorldSpace, TESObjectCELL, WorldCellMap, CellLoaderTask, NiPointer, get, cellMap, cellFlags, rawFlags, formFlags10, g_tes, Function1ab430, Function1ab720, Function1ab460: from skyrim_shared/world/CellLoaderTask_2a12e0.h, labelled there
// BSReadLockGuard, BSWriteLockGuard: from bscore/BSReadWriteLock.h, labelled there. AutoMemContext: from bscore/AutoMemContext.h, labelled there. g_ioManager, ResubmitTask: from bscore/IOManager.h, labelled there
// FlagWord, IsBitSet: from skyrim_shared/world/FlagWord.h, labelled there.
// Find: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from bscore/BSTHashMap_3d5c70.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:939 through bscore/BSTHashMap_3d5c70.h
// a_table, a_cell, a_tes, CellKey, FindWorldCell, IsBuffered, key, cell, guard, context, task, previous, kCellContext, kFormFlag3, kInterior: GUESS(low)
#pragma once

#include "skyrim_shared/world/ExteriorCellLoader_2a1aa0.h"
#include "skyrim_shared/world/FlagWord.h"

constexpr std::uint32_t kCellContext = 106;
constexpr std::uint32_t kFormFlag3 = 3;
constexpr std::uint16_t kInterior = 0x01;
