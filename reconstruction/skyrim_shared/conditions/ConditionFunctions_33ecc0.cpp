// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33ecc0 ConditionFunctions::EPMagic_SpellHasSkill
// Adapted bodies: none
#include "ConditionFunctions_33ecc0.h"

// One when the costliest effect of the effect's spell belongs to the skill given as the parameter, else
// zero. Always succeeds.
bool ConditionFunctions::EPMagic_SpellHasSkill(ActiveEffect* a_effect, void* a_skill, void*, double& a_result)
{
    a_result = 0.0;
    if (a_effect && a_skill) {
        const auto  skill = static_cast<ActorValue>(reinterpret_cast<std::uintptr_t>(a_skill));
        const Effect* const costliest = a_effect->spell->GetCostliestEffectItem(MagicSystem::Delivery::kTotal, false);
        a_result = costliest && costliest->baseEffect->associatedSkill == skill ? 1.0 : 0.0;
    }
    return true;
}
