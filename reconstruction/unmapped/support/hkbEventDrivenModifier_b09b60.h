// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CrashLogger PDB names; through bshavok/hkbEventDrivenModifier_ae61f0.h and hkbContext_b01df0.h, CommonLibSSE-NG declarations, CrashLogger PDB layouts and sibling declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkbEvent_b09b60: GUESS(low) STANDIN; partial view of hkbEvent, a class CrashLogger names; guess: the argument is an hkbEvent, because its first member is compared with two event ids; only that member is declared
// id: CRASHLOGGER_PDB(59818@2026.10.24)
// g_unk19c07c9, kNoEventb09b60, graph: GUESS(low); the global is not yet defined in this repository
// hkbEventDrivenModifier, Functionb09b60, a_context, a_event, modifier, activateEventId, deactivateEventId, isActive: from bshavok/hkbEventDrivenModifier_ae61f0.h, labelled there
// hkbContext_b01df0, character, GetBehaviorGraph, eventTriggeredTransition: from unmapped/support/hkbContext_b01df0.h, labelled there
// hkbBehaviorGraph, updateActiveNodes: from bshavok/hkbBehaviorGraph.h, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/hkbEventDrivenModifier_ae61f0.h"
#include "hkbContext_b01df0.h"

// This unit's function belongs to hkbEventDrivenModifier, which the first included header declares.

// The bits that the function adds to the context's eventTriggeredTransition.
extern const std::uint8_t g_unk19c07c9;

// An event id that stands for no event.
constexpr std::int32_t kNoEventb09b60 = -1;

// An event: only its id.
class hkbEvent_b09b60
{
public:
    std::int32_t id;  // 00
};
