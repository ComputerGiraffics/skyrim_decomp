// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with the views of the merged TESObjectREFR_1d6010.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the comparison of the health matches only under the fast floating-point recipe.
// 0x1d5580 Function1d5580
// Adapted bodies: none
#include "FreeFunction_1d5580.h"

// The index of the first destruction stage whose health percentage is below the health that the reference has left, or the number
// of stages when there is none. Without a reference, destruction data or a recorded health the answer is -1.
std::int32_t Function1d5580(TESObjectREFR_1d5580* a_ref)
{
    constexpr std::int32_t kNoStage = -1;

    std::int32_t result = kNoStage;
    if (a_ref) {
        const BGSDestructibleObjectForm_1d6010* const form = TESBoundObject_1d6010::GetDestructibleForm(a_ref->baseObject);
        const DestructibleObjectData_1d6010* const    data = form ? form->data : nullptr;
        std::int32_t                                  stage = 0;
        if (data) {
            const float health = a_ref->extraList.Function170dc0();
            if (health != -1.0f) {
                const std::uint8_t percent = static_cast<std::uint8_t>(CeilToFloat(health * 100.0f / form->sub_1401834A0(a_ref)));
                const std::int32_t count = data->numStages;
                result = count;
                for (; stage < count; ++stage) {
                    if (data->stages[stage]->healthPercentage < percent) {
                        result = stage;
                        break;
                    }
                }
            }
        }
    }
    return result;
}
