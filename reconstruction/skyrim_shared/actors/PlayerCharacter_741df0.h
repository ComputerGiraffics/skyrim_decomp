// Source exposure: mixed (community declarations; sibling sources through the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; types come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none
// g_list3244cc0, RunCollisionCommandE, a_object, a_option, a_intoChildren, a_force: GUESS(low)
#pragma once

#include <cmath>
#include <cstdint>

#include "../../bscore/BSSimpleList.h"
#include "../../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../forms/TESBoundObject_277a80.h"
#include "PlayerCharacter_741350.h"

extern BSSimpleList<TESObjectREFR*> g_list3244cc0;  // data at 0x3244cc0

bool RunCollisionCommandE(NiAVObject* a_object, bool a_option, bool a_intoChildren, bool a_force);  // callee at 0x104d120
