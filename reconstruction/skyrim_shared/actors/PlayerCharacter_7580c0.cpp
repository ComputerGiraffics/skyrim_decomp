// Source exposure: mixed (community declarations; CrashLogger PDB names; drafts/sse-steam-1-7-104/7580c0.cpp; the pinned image listing and its RTTI).
// Code origin: adapted from drafts/sse-steam-1-7-104/7580c0.cpp and reconstructed against the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7580c0 PlayerCharacter::GetCurrentShoutLevel
// Adapted bodies: PlayerCharacter::GetCurrentShoutLevel (drafts/sse-steam-1-7-104/7580c0.cpp)
#include "PlayerCharacter_7580c0.h"

constexpr std::int32_t kShoutReadyState = 2;
constexpr std::int32_t kShoutChargedState = 3;

// Returns the active word level of the player's current shout, or -1 if none can be cast.
std::int32_t PlayerCharacter::GetCurrentShoutLevel()
{
    std::int32_t result = -1;
    if (g_speechRecognition32113e8->recognizer) {
        result = Actor::GetCurrentShoutLevel();
    } else if (!g_playerControls31a5698->Function7ae0c0()) {
        const std::int32_t state = Function6d9250();
        if (state == kShoutReadyState) {
            result = 0;
        } else if (state == kShoutChargedState) {
            result = 1;
        }
    } else if (TESShout* const shout = GetCurrentShout()) {
        result = shout->Function387df0();
        while (result > -1) {
            SpellItem* const spell = shout->GetVariationSpell7580c0(result);
            if (spell && GetMagicCaster(MagicSystem::CastingSource::kOther)
                             ->CheckCast(spell, false, nullptr, nullptr, false)) {
                break;
            }
            --result;
        }
    }
    return result;
}
