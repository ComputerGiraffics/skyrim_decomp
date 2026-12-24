// Source exposure: mixed (community headers through GFxMovieRoot.h; CrashLogger PDB names and layouts through GFxMovieRoot_d4a270.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// focused, group: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd4a270 GFxMovieRoot::HideFocusRect
#include "GFxMovieRoot_d4a270.h"

// Hides the focus rectangle of the controller's focus group, unless the focused character refuses.
void GFxMovieRoot::HideFocusRect(std::uint32_t controllerIdx)
{
    GFxFocusGroupDescr& group = focusGroups[controllerGroups[controllerIdx]];
    if (group.focusRectShown) {
        GFxASCharacterPtr focused = group.lastFocused.Get();
        if (focused.object && focused.object->parent && !focused.object->OnHideFocusRect(nullptr, controllerIdx, 2)) {
            return;
        }
    }
    group.focusRectShown = false;
}
