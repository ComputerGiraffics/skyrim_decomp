// Source exposure: mixed (community headers through GFxMovieRoot.h; CrashLogger PDB names and layouts through GFxMouseState_d52920.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd52920 GFxMouseState::SetTopmostEntity
#include "GFxMouseState_d52920.h"

// Makes entity (or nothing) the topmost one under the mouse and remembers the one before it.
void GFxMouseState::SetTopmostEntity(GFxASCharacter* entity)
{
    previousTopmost = topmost;
    previousTopmostIsNull = topmostIsNull;
    topmost = entity;
    topmostIsNull = entity == nullptr;
}
