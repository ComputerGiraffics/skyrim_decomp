// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TryGetPoint, Source, unknown00, position, TargetPolicy, source, result: GUESS(low)
// The inferred base has a matching pointer at 0x20, size 0x30 and fallback at 0x85d190.
// g_pointOrigin331c458: GUESS(low) STANDIN
#pragma once

#include "skyrim/ai/combat/CombatPathingGoalPolicyFindTargetLocation.h"

extern const NiPoint3 g_pointOrigin331c458;  // data at 0x331c458

struct Source
{
    unsigned char unknown00[0x34];
    NiPoint3 position;
};

struct TargetPolicy : CombatPathingGoalPolicyFindTargetLocation
{
    const Source* source;
    bool TryGetPoint(NiPoint3& result) const;  // compared: 0x899d30
};
