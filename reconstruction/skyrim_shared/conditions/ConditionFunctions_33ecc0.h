// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::EPMagic_SpellHasSkill: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::native::EPMagic_SpellHasSkill
// ActiveEffect, ActiveEffect::spell: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); spell at 0x40 (RE/A/ActiveEffect.h); the merged unit unmapped/support/Obj33ec60.h reads the spell of its first argument at the same offset
// ActiveEffect::unk00, a_effect, a_skill, a_param2, a_result: GUESS(low)
// ActorValue, MagicItem, MagicItem::GetCostliestEffectItem, MagicSystem::Delivery, MagicSystem::Delivery::kTotal, Effect, Effect::baseEffect, EffectSetting, EffectSetting::associatedSkill: from the merged unit skyrim_shared/magic/SpellItem_155440.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../magic/SpellItem_155440.h"

class ActiveEffect
{
public:
    std::uint8_t unk00[0x40];  // 00
    MagicItem*   spell;        // 40
};
static_assert(offsetof(ActiveEffect, spell) == 0x40, "ActiveEffect::spell offset");

class ConditionFunctions
{
public:
    static bool EPMagic_SpellHasSkill(ActiveEffect* a_effect, void* a_skill, void* a_param2, double& a_result);
};
