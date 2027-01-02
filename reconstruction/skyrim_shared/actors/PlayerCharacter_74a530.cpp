// Source exposure: mixed (the pinned image listing; community headers and NiMatrix3::operator* from CommonLibSSE-NG; FNV and Fallout 4 sibling sources; CrashLogger PDB names).
// Code origin: adapted from the FNV and Fallout 4 siblings and CommonLibSSE-NG, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x74a530 PlayerCharacter::Function74a530
// Adapted bodies: PlayerCharacter::Function74a530, after momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:71153 and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_3_o2.cpp:951 (CC0-1.0); the header lists its adapted inline helpers
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:71153
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_3_o2.cpp:951
#include "PlayerCharacter_74a530.h"

// Computes the player camera origin, optionally including the third-person offset, and the normalized forward direction.
void PlayerCharacter::Function74a530(NiPoint3& a_origin, NiPoint3& a_direction, bool a_includeCameraOffset)
{
    g_playerCamera31a5478->GetFirstPersonNodePosition_14084B030(a_origin);
    if (a_includeCameraOffset) {
        PlayerCamera* camera = g_playerCamera31a5478;
        if (camera->HasThirdPersonOffset()) {
            NiPoint3 offset;
            camera->sub_14084B430(offset, false);
            a_origin.x += offset.x;
            a_origin.y += offset.y;
            a_origin.z += offset.z;
        }
    }
    NiMatrix3 rotation;
    rotation.MakeZRotation(GetHeading(false));
    NiMatrix3 pitch;
    pitch.MakeXRotation(GetRotationX());
    rotation = rotation * pitch;
    rotation.GetCol(1, a_direction);
    UnitizeVector2b6540(a_direction);
}
