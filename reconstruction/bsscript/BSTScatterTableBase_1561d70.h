// Source exposure: mixed (local observations, community declarations and 2013 linker map names; declarations of reconstruction/bsscript/BSTScatterTableBase_9bb380.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x9bb380 (reconstruction/bsscript/BSTScatterTableBase_9bb380.cpp).
// PassTable1561d70, DestroyPassEntry1562020, a_key, a_value: GUESS(low)
// Adapted bodies: the compared function; adapted from this project's reconstruction of 0x9bb380 (reconstruction/bsscript/BSTScatterTableBase_9bb380.cpp).
// BSTScatterTableBase, EnsureInit, Free, MemoryManagerReady, g_memoryManager, g_memoryManagerState, entries, ClearEachImpl: from bsscript/BSTScatterTableBase_9bb380.h, labelled there
// storage: GUESS(low); names chosen here
#pragma once

#include <cstdint>

#include "BSTScatterTableBase_9bb380.h"

// A table that maps one 32-bit number to another. guess: a batch renderer owns it.
using PassTable1561d70 = BSTScatterTableBase<std::uint32_t, std::uint32_t>;

template <> void PassTable1561d70::ReleaseEntries();
// noexcept: The compared cleanup terminates if storage release unwinds (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
template <> void PassTable1561d70::KillTable() noexcept;

// noexcept: The compared cleanup opens no separate unwind state for the entry callback (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
void DestroyPassEntry1562020(const std::uint32_t& a_key, const std::uint32_t& a_value) noexcept;  // callee at 0x1562020, declared only
