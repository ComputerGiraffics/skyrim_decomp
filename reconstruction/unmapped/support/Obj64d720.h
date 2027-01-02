// Source exposure: mixed (pinned image listing and run-time type information, community declarations, sibling labels and CrashLogger names via shared headers).
// Code origin: original reconstruction using the shared declarations for the matching effect teardown.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EnhanceWeaponEffect: EXE_RTTI; the inventory sink is its second base at 0xA0.
// SetActorValue: SIBLING(fo4-private@1b765c70, author-permission); name from skyrim/magic/ValueModifierEffect.h, slot confirmed by 0x5ba090
// Sibling source: fo4-private@1b765c70 src/Game/Magic/StimpakEffect.cpp:6 (name via ValueModifierEffect.h)
// Obj64d720, Slot16, Slot17, Slot18, Function64d720: GUESS(low) STANDIN; EnhanceWeaponEffect_64d0e0.h stops at Finish and lacks the setter and this method
// Options64d720, unk00, flags, Enabled, bit, g_options3223e18: GUESS(low) STANDIN; only the option word is known
// Weapon64d720, Enchant64d720, actor, weapon, left, right, item, applied, value: GUESS(low)
#pragma once
#include "skyrim/magic/EnhanceWeaponEffect_64d0e0.h"

struct Options64d720
{
    unsigned char unk00[0x340];
    unsigned flags;

    // Test a hand policy bit.
    bool Enabled(unsigned bit) const { return (flags >> bit) & 1; }
};
extern Options64d720* g_options3223e18;

struct Obj64d720 : EnhanceWeaponEffect
{
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void SetActorValue(std::uint32_t value);  // 19

    bool Function64d720();
};
static_assert(offsetof(Obj64d720, secondaryActorValue) == 0xA8, "secondary actor value");
