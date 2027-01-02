// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; drafts/sse-steam-1-7-104/757090.cpp and merged units of this project).
// Code origin: adapted from drafts/sse-steam-1-7-104/757090.cpp and reconstruction/unmapped/support/Obj76ad60_76ad60.cpp, corrected against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: DOFTransition757090::GetWeight follows Obj76ad60::Function76ad60 in reconstruction/unmapped/support/Obj76ad60_76ad60.cpp (CC0-1.0).
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// Setting: EXE_RTTI; through bsmain/Setting_675110.h
// TESObjectCELL, TESObjectCELL::IsInteriorCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/world/TESObjectCELL_2b94b0.h
// PlayerCharacter, ImageSpaceModifierInstance, ImageSpaceModifierInstanceDOF: EXE_RTTI STANDIN; partial views
// PlayerCharacter::UpdateDynamicDOF: CRASHLOGGER_PDB(59818@2026.10.24)
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, PlayerCharacter::data, PlayerCharacter::parentCell, PlayerCharacter::GetAngle, PlayerCharacter::GetPosition, PlayerCharacter::dynamicDOFInstance, PlayerCharacter::dynamicDOFFocusTime, PlayerCharacter::dynamicDOFFocused, PlayerCharacter::dynamicDOFLastAngle, PlayerCharacter::dynamicDOFLastPosition, ImageSpaceModifierInstance::strength, ImageSpaceModifierInstance::flags, ImageSpaceModifierInstanceDOF::DepthOfFieldMode, kFrontBack, kFront, kBack, kNone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceModifierInstance::Function2a33f0, ImageSpaceModifierInstanceDOF::Function2a48a0, a_distance, a_range, a_mode, a_strength, a_duration: GUESS(low); as in skyrim_shared/world/ImageSpaceModifierInstance_2a33f0.h and ImageSpaceModifierInstanceDOF_2a48a0.h
// PlayerCharacter::singleton, DOFTransition757090, unknown00, startValue, endValue, duration, startTime, finished, GetWeight, Evaluate, g_dofEnabled3244c84, g_dofBlur3436390, g_frameTime3275608, g_milliseconds3275610, g_dofTransition20b76a0, g_defaultBlurSetting20d8a28, g_focusDelaySetting20b73d8, g_focusDurationSetting20b73f0, g_exteriorBlurSetting20b7408, g_interiorBlurSetting20b7420, g_angleThresholdSetting20b7438, g_moveThresholdSetting20b7450, kDegreesToRadians, kHalfPi, kMillisecondsPerSecond, now, end, progress, weight, raised, changed, angleThreshold, rot, pos, targetBlur, unk08, unk18, unk68: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bsmain/Setting_675110.h"
#include "gamebryo/nimain/NiPoint3_2dfa60.h"
#include "skyrim_shared/world/TESObjectCELL_2b94b0.h"

class ImageSpaceModifierInstance
{
public:
    virtual ~ImageSpaceModifierInstance();  // 00

    // Stops and unregisters this active image-space modifier instance.
    void Function2a33f0();  // callee at 0x2a33f0

    std::uint8_t  unk08[0xC];  // 08
    float         strength;    // 14
    std::uint8_t  unk18[0xC];  // 18
    std::uint32_t flags;       // 24
};
static_assert(offsetof(ImageSpaceModifierInstance, strength) == 0x14, "ImageSpaceModifierInstance::strength offset");
static_assert(offsetof(ImageSpaceModifierInstance, flags) == 0x24, "ImageSpaceModifierInstance::flags offset");

class ImageSpaceModifierInstanceDOF : public ImageSpaceModifierInstance
{
public:
    enum class DepthOfFieldMode
    {
        kFrontBack = 0,
        kFront = 1,
        kBack = 2,
        kNone = 3
    };

    // Creates and registers a depth-of-field image-space modifier instance.
    static ImageSpaceModifierInstanceDOF* Function2a48a0(
        float a_distance,
        float a_range,
        DepthOfFieldMode a_mode,
        float a_strength,
        float a_duration);  // callee at 0x2a48a0
};

struct OBJ_REFR
{
    void*    objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class PlayerCharacter
{
public:
    // Updates the dynamic depth-of-field modifier and its focus transition from player movement.
    void UpdateDynamicDOF();  // compared: 0x757090

    // Returns the player's current Euler rotation angles.
    NiPoint3 GetAngle() const { return data.angle; }
    // Returns the player's current world position.
    NiPoint3 GetPosition() const { return data.location; }

    static PlayerCharacter* singleton;  // data at 0x3230778

    std::uint8_t                   unknown00[0x40];          // 00
    OBJ_REFR                       data;                     // 40
    TESObjectCELL*                 parentCell;               // 60
    std::uint8_t                   unk68[0x698];             // 68
    ImageSpaceModifierInstanceDOF* dynamicDOFInstance;       // 700
    float                          dynamicDOFFocusTime;      // 708
    bool                           dynamicDOFFocused;        // 70C
    NiPoint3                       dynamicDOFLastAngle;      // 710
    NiPoint3                       dynamicDOFLastPosition;   // 71C
};
static_assert(offsetof(PlayerCharacter, data) == 0x40, "PlayerCharacter::data offset");
static_assert(offsetof(PlayerCharacter, parentCell) == 0x60, "PlayerCharacter::parentCell offset");
static_assert(offsetof(PlayerCharacter, dynamicDOFInstance) == 0x700, "PlayerCharacter::dynamicDOFInstance offset");
static_assert(offsetof(PlayerCharacter, dynamicDOFFocusTime) == 0x708, "PlayerCharacter::dynamicDOFFocusTime offset");
static_assert(offsetof(PlayerCharacter, dynamicDOFFocused) == 0x70C, "PlayerCharacter::dynamicDOFFocused offset");
static_assert(offsetof(PlayerCharacter, dynamicDOFLastAngle) == 0x710, "PlayerCharacter::dynamicDOFLastAngle offset");
static_assert(offsetof(PlayerCharacter, dynamicDOFLastPosition) == 0x71C, "PlayerCharacter::dynamicDOFLastPosition offset");

extern std::uint32_t g_milliseconds3275610;  // data at 0x3275610

// Timed cosine-eased float transition between two depth-of-field blur values.
struct DOFTransition757090
{
    // Evaluates the clamped cosine ease weight and marks completion past the end time.
    float GetWeight()
    {
        if (finished) {
            return 1.0f;
        }
        const float now = static_cast<float>(g_milliseconds3275610);
        const float end = duration + startTime;
        float       progress = 1.0f;
        if (!(now >= end)) {
            progress = (now - startTime) / (end - startTime);
        }
        finished = now > end;
        constexpr float kHalfPi = 1.5707964f;
        const float     weight = ::cosf(kHalfPi - progress * kHalfPi);
        const float     raised = weight > 0.0f ? weight : 0.0f;
        return raised < 1.0f ? raised : 1.0f;
    }

    // Interpolates between startValue and endValue using the current ease weight.
    float Evaluate()
    {
        return (endValue - startValue) * GetWeight() + startValue;
    }

    std::uint32_t unknown00;   // 00
    float         startValue;  // 04
    float         endValue;    // 08
    float         duration;    // 0C
    float         startTime;   // 10
    bool          finished;    // 14
};
static_assert(offsetof(DOFTransition757090, startValue) == 0x04, "DOFTransition757090::startValue offset");
static_assert(offsetof(DOFTransition757090, finished) == 0x14, "DOFTransition757090::finished offset");

extern bool                g_dofEnabled3244c84;            // data at 0x3244c84
extern float               g_dofBlur3436390;               // data at 0x3436390
extern float               g_frameTime3275608;             // data at 0x3275608
extern DOFTransition757090 g_dofTransition20b76a0;         // data at 0x20b76a0
extern Setting             g_defaultBlurSetting20d8a28;    // data at 0x20d8a28
extern Setting             g_focusDelaySetting20b73d8;     // data at 0x20b73d8
extern Setting             g_focusDurationSetting20b73f0;  // data at 0x20b73f0
extern Setting             g_exteriorBlurSetting20b7408;   // data at 0x20b7408
extern Setting             g_interiorBlurSetting20b7420;   // data at 0x20b7420
extern Setting             g_angleThresholdSetting20b7438; // data at 0x20b7438
extern Setting             g_moveThresholdSetting20b7450;  // data at 0x20b7450
