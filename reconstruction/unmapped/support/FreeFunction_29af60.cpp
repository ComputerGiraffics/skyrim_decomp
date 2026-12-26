// Source exposure: mixed (this project's unit for 0x29a4d0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x29af60 IsReferenceDead_29af60
#include "FreeFunction_29af60.h"

// Tells whether a reference died and has not been brought back since; the test itself is in the header of the merged location.
bool IsReferenceDead_29af60(std::uint32_t a_refID)
{
    return BGSLocation::IsRefDead(a_refID);
}
