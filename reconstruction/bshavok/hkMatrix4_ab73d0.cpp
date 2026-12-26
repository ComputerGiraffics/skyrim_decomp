// Source exposure: mixed (CrashLogger PDB names and sibling declarations through hkBool.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xab73d0 hkMatrix4_ab73d0::IsFinite
// Adapted bodies: IsFinite_ab73d0, from IsFiniteaa8420 (unmapped/support/QsTransformaa8420.h).
#include "hkMatrix4_ab73d0.h"

// Checks every number, also the fourth lanes.
hkBool hkMatrix4_ab73d0::IsFinite() const
{
    const float* values = elements;
    for (std::int32_t i = 0; i < kFloatCount; i++) {
        if (!IsFinite_ab73d0(values[i])) {
            return false;
        }
    }
    return true;
}
