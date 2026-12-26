// Source exposure: mixed (names of the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// CombatManager, CombatGroup, CombatController, Actor: from CombatManager.h and Actor.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// kCombatMemContext: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "CombatManager.h"

// The allocation context that is set while a fight starts.
constexpr std::uint32_t kCombatMemContext = 0x74;
