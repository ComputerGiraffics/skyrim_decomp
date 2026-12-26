// Source exposure: mixed (the pinned image listing; community and sibling declarations through Setting.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetStrafeDistance_8f3550, a_actor, RandomBetween_8f3550, a_minimum, a_maximum, generator: GUESS(low)
// fCombatStrafeDistanceMin, fCombatStrafeDistanceMax, fCombatStrafeMinDistanceRadiusMult: OBSERVED; the names of the settings in the image
// Actor: STANDIN GUESS(low); only the member that is called here
// Actor::GetBoundRadius: as declared in skyrim/ai/combat/CombatController.h, labelled there
// Setting, GetFloat: from Setting.h, labelled there
// RngState_1d6e40, Next_ce44e0, g_scale_1d6e40: from unmapped/support/FreeFunction_1d6e40.h, labelled there
#pragma once

#include "../../../unmapped/support/FreeFunction_1d6e40.h"
#include "Setting.h"

extern Setting fCombatStrafeDistanceMin;            // data at 0x20a1fa0
extern Setting fCombatStrafeDistanceMax;            // data at 0x20a1fb8
extern Setting fCombatStrafeMinDistanceRadiusMult;  // data at 0x20a2000

class Actor
{
public:
    float GetBoundRadius() const;  // callee at 0x685900
};

float GetStrafeDistance_8f3550(const Actor* a_actor);  // compared: 0x8f3550
