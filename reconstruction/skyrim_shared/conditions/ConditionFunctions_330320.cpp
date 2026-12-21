// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x330320 ConditionFunctions::GetWithinDistance
// Adapted bodies: none
#include "ConditionFunctions_330320.h"

// One when the other reference is closer to the calling reference than the distance given as the second
// parameter, else zero. In console mode the result is printed. Always succeeds.
bool ConditionFunctions::GetWithinDistance(TESObjectREFR* a_thisObj, void* a_other, void* a_distance, double& a_result)
{
    const float distance = static_cast<float>(reinterpret_cast<std::uintptr_t>(a_distance));
    a_result = 0.0;
    if (a_thisObj && a_other) {
        const auto* const other = static_cast<const TESObjectREFR*>(a_other);
        if (!(a_thisObj->GetDistanceBetweenSquared(other, true, false) >= distance * distance)) {
            a_result = 1.0;
        }
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1836d40, a_result);
    }
    return true;
}
