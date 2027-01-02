// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; drafts/sse-steam-1-7-104/757090.cpp and merged units of this project).
// Code origin: adapted from drafts/sse-steam-1-7-104/757090.cpp and reconstruction/unmapped/support/Obj76ad60_76ad60.cpp, corrected against the pinned image listing; names as labelled in PlayerCharacter_757090.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x757090 PlayerCharacter::UpdateDynamicDOF
// Adapted bodies: PlayerCharacter::UpdateDynamicDOF from drafts/sse-steam-1-7-104/757090.cpp (MIT); DOFTransition757090::GetWeight in PlayerCharacter_757090.h follows Obj76ad60::Function76ad60 in reconstruction/unmapped/support/Obj76ad60_76ad60.cpp (CC0-1.0).
#include "PlayerCharacter_757090.h"

constexpr float kDegreesToRadians = 0.017453292f;
constexpr float kMillisecondsPerSecond = 1000.0f;

// Updates the dynamic depth-of-field modifier and its focus transition from player movement.
void PlayerCharacter::UpdateDynamicDOF()
{
    if (g_dofEnabled3244c84) {
        if (!dynamicDOFInstance) {
            dynamicDOFInstance = ImageSpaceModifierInstanceDOF::Function2a48a0(
                128.0f,
                768.0f,
                static_cast<ImageSpaceModifierInstanceDOF::DepthOfFieldMode>(0x82),
                0.1f,
                0.0f);
            dynamicDOFInstance->flags |= 1u;
        } else if (dynamicDOFInstance->strength == 0.0f) {
            dynamicDOFInstance->strength = 0.1f;
        }

        bool           changed = false;
        const float    angleThreshold = g_angleThresholdSetting20b7438.data.f * kDegreesToRadians;
        const NiPoint3 rot = singleton->GetAngle();
        const NiPoint3 pos = singleton->GetPosition();

        if (std::fabs(rot.x - dynamicDOFLastAngle.x) >= angleThreshold ||
            std::fabs(rot.y - dynamicDOFLastAngle.y) >= angleThreshold ||
            std::fabs(rot.z - dynamicDOFLastAngle.z) >= angleThreshold ||
            std::fabs(pos.x - dynamicDOFLastPosition.x) >= g_moveThresholdSetting20b7450.data.f ||
            std::fabs(pos.y - dynamicDOFLastPosition.y) >= g_moveThresholdSetting20b7450.data.f ||
            std::fabs(pos.z - dynamicDOFLastPosition.z) >= g_moveThresholdSetting20b7450.data.f) {
            changed = true;
        }

        dynamicDOFLastPosition = pos;
        dynamicDOFLastAngle = rot;

        if (changed && g_dofTransition20b76a0.finished) {
            dynamicDOFFocusTime = 0.0f;
            g_dofBlur3436390 = g_defaultBlurSetting20d8a28.data.f;
            dynamicDOFFocused = false;
        } else {
            dynamicDOFFocusTime += g_frameTime3275608 * kMillisecondsPerSecond;
        }

        if (!g_dofTransition20b76a0.finished) {
            g_dofBlur3436390 = g_dofTransition20b76a0.Evaluate();
        } else if (!dynamicDOFFocused && dynamicDOFFocusTime > g_focusDelaySetting20b73d8.data.f) {
            const float targetBlur = parentCell->IsInteriorCell()
                ? g_interiorBlurSetting20b7420.data.f
                : g_exteriorBlurSetting20b7408.data.f;
            g_dofTransition20b76a0.startValue = g_defaultBlurSetting20d8a28.data.f;
            g_dofTransition20b76a0.endValue = targetBlur;
            g_dofTransition20b76a0.finished = false;
            g_dofTransition20b76a0.startTime = static_cast<float>(g_milliseconds3275610);
            g_dofTransition20b76a0.duration = g_focusDurationSetting20b73f0.data.f;
            dynamicDOFFocused = true;
        }
    } else if (dynamicDOFInstance) {
        dynamicDOFInstance->Function2a33f0();
        dynamicDOFInstance = nullptr;
    }
}
