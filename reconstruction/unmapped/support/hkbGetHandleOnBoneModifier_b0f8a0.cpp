// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; gamebryo/nianimation/BSIsActiveModifier_bb8630.h and bshavok/hkbNode.h (through unmapped/support/hkbCharacter_ad7c90.h), labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ed0000_d_o2.cpp:1007
// Adapted bodies: hkbGetHandleOnBoneModifier_b0f8a0 copy constructor, from src/f4staging/f4blk_141ed0000_d_o2.cpp (0x141edd980) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0xb0f8a0 hkbGetHandleOnBoneModifier_b0f8a0::hkbGetHandleOnBoneModifier_b0f8a0
// CI hash: 0xb0f8a0 ??0hkbGetHandleOnBoneModifier_b0f8a0@@QEAA@AEBV0@@Z
#include "hkbGetHandleOnBoneModifier_b0f8a0.h"

// Copies the modifier, the string and the two 16-bit values, and leaves unk50 empty.
hkbGetHandleOnBoneModifier_b0f8a0::hkbGetHandleOnBoneModifier_b0f8a0(const hkbGetHandleOnBoneModifier_b0f8a0& a_rhs) :
    hkbModifier(a_rhs),
    unk50(nullptr),
    unk58(a_rhs.unk58),
    unk60(a_rhs.unk60),
    unk62(a_rhs.unk62)
{}
