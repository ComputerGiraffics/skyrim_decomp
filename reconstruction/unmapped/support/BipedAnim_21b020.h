// Source exposure: mixed (this project's unit for 0x21b880; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// LightModel_21b020, LightForm_21b020, BipedAnim_21b020: GUESS(low) STANDIN
// kLight, unk08, unk10, unk18, unk1B, unk1C, unk20, model, AddBipedTorch, a_light, a_useShieldSlot, kHandToHandMelee, kNoSlot, reference, slot: GUESS(low)
// BipedAnim, TESForm, TESModel, FormType, formType, ReferencePtr, GetShieldObjectSlot, RefreshPart, objects, item, part, actorRef, g_bipedRefreshBlocked31df320: from the included headers, labelled there
#pragma once

#include "skyrim_shared/actors/BipedAnim_21b5a0.h"

#include <cstdint>

// The model of the light; the merged TESModel is only a sketch without its functions.
class LightModel_21b020
{
public:
    virtual ~LightModel_21b020();  // 00
};

// A light that can be carried. A partial view.
class LightForm_21b020
{
public:
    // guess: the form type of a light.
    static constexpr std::uint8_t kLight = 0x1F;

    virtual ~LightForm_21b020();  // 00

    std::uint64_t      unk08;     // 08
    std::uint64_t      unk10;     // 10
    std::uint16_t      unk18;     // 18
    std::uint8_t       formType;  // 1A
    std::uint8_t       unk1B;     // 1B
    std::uint32_t      unk1C;     // 1C
    std::uint64_t      unk20[4];  // 20
    LightModel_21b020  model;     // 40
};

class BipedAnim_21b020 : public BipedAnim
{
public:
    void AddBipedTorch(LightForm_21b020* a_light, bool a_useShieldSlot);  // compared: 0x21b020
};
