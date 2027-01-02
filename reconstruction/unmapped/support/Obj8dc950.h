// Source exposure: mixed (community headers; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SingletonBase8dc950, CombatPathManager, Obj8dc9a0, g_combatPathManager3254a80: from the included headers, labelled there
// Obj8dc950: GUESS(low)
// Adapted bodies: none
#pragma once

#include "Obj8dc9a0.h"

// The complete path manager of the combat code. Its constructor is merged under this name.
struct Obj8dc950 : Obj8dc9a0
{
    Obj8dc950();  // compared: 0x8dc950
};
static_assert(sizeof(Obj8dc950) == 0x40, "Obj8dc950 size");

inline SingletonBase8dc950::SingletonBase8dc950()
{
    g_combatPathManager3254a80 = static_cast<Obj8dc950*>(this);
}
