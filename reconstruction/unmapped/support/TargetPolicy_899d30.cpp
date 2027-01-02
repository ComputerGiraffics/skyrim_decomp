// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x899d30 TryGetPoint
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
#include "TargetPolicy_899d30.h"

bool TargetPolicy::TryGetPoint(NiPoint3& result) const
{
    bool found = unk20.get() &&
        (source->position.x != g_pointOrigin331c458.x ||
        source->position.y != g_pointOrigin331c458.y || source->position.z != g_pointOrigin331c458.z);
    if (found) {
        result = source->position;
    } else {
        found = GetGoalPosition(result);
    }
    return found;
}
