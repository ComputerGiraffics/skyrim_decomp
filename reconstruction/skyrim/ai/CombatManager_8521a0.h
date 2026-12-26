// Source exposure: mixed (names of the included headers; the pinned image listing; through bscore/AutoMemContext.h and skyrim/ai/CombatManager.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// CombatManager, CombatGroup, CombatController, Function8198e0, Function819730, Function818f00, combatGroup: from skyrim/ai/CombatManager.h and skyrim/ai/Actor.h, labelled there
// Actor, combatController: from skyrim/ai/Actor.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// kCombatMemContext, a_attacker, a_group, controller, current: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "CombatManager.h"

// The allocation context that is set while a fight starts.
constexpr std::uint32_t kCombatMemContext = 0x74;
