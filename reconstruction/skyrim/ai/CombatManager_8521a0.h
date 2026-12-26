// Source exposure: mixed (names of the included headers; the pinned image listing; through bscore/AutoMemContext.h, bscore/MemoryManager.h and skyrim/ai/CombatManager.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d9f8b0.cpp:258 resembles CombatController::operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatManager, CombatGroup, CombatController, Function8198e0, Function819730, Function818f00, combatGroup: from skyrim/ai/CombatManager.h and skyrim/ai/Actor.h, labelled there
// Actor, combatController: from skyrim/ai/Actor.h, labelled there
// AutoMemContext, MemoryManager, Instance, Allocate: from bscore/AutoMemContext.h and bscore/MemoryManager.h, labelled there
// CombatController::operator new: GUESS(low); the heap calls stand in the listing of 0x8521a0
// kCombatMemContext, a_attacker, a_group, controller, current, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "CombatManager.h"

// The allocation context that is set while a fight starts.
constexpr std::uint32_t kCombatMemContext = 0x74;

// Controllers live on the engine heap.
inline void* CombatController::operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}
