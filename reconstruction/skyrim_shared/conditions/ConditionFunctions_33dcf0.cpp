// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33dcf0 ConditionFunctions::IsExitingInstant
// Adapted bodies: none
#include "ConditionFunctions_33dcf0.h"

// Sets the result to one when the calling actor passes the check on its process and its sit or sleep state is
// normal, wanting to stand or wanting to wake. Always succeeds.
bool ConditionFunctions::IsExitingInstant(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    if (a_thisObj) {
        Actor* const actor =
            a_thisObj->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_thisObj) : nullptr;
        if (actor && actor->currentProcess && actor->currentProcess->Function725b20()) {
            if (CompareState(actor->GetSitSleepState(), SIT_SLEEP_STATE::kNormal) == 0 ||
                CompareState(actor->GetSitSleepState(), SIT_SLEEP_STATE::kWantToStand) == 0 ||
                CompareState(actor->GetSitSleepState(), SIT_SLEEP_STATE::kWantToWake) == 0) {
                a_result = 1.0;
            }
        }
    }
    return true;
}
