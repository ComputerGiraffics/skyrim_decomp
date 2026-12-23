// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; gamebryo/nianimation/BSIsActiveModifier_bb8630.h and unmapped/support/hkbCharacter_ad7c90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// hkbGetHandleOnBoneModifier_b0f8a0::hkbGetHandleOnBoneModifier_b0f8a0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp
// unk50, unk58, unk60, unk62, argument2: GUESS(low)
// hkbModifier, hkbNode, unk48: from gamebryo/nianimation/BSIsActiveModifier_bb8630.h, labelled there
// hkStringPtr: from unmapped/support/hkbCharacter_ad7c90.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nianimation/BSIsActiveModifier_bb8630.h"
#include "hkbCharacter_ad7c90.h"

class hkbGetHandleOnBoneModifier_b0f8a0 : public hkbModifier
{
public:
    // Copies the modifier, the string and the two 16-bit values, and leaves unk50 empty.
    hkbGetHandleOnBoneModifier_b0f8a0(const hkbGetHandleOnBoneModifier_b0f8a0& argument2);  // compared: 0xb0f8a0

    void*         unk50;  // 50
    hkStringPtr   unk58;  // 58
    std::uint16_t unk60;  // 60
    std::uint16_t unk62;  // 62
};
static_assert(sizeof(hkbGetHandleOnBoneModifier_b0f8a0) == 0x68, "hkbGetHandleOnBoneModifier_b0f8a0 size");
static_assert(offsetof(hkbGetHandleOnBoneModifier_b0f8a0, unk50) == 0x50, "hkbGetHandleOnBoneModifier_b0f8a0::unk50 offset");
