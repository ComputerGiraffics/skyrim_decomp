// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names and sibling symbol map names through the included headers).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xda0630 Functionda0630
// Adapted bodies: none
#include "FreeFunction_da0630.h"

// Makes a Color object for the character that the first argument names, or for none, and returns it. When the script has
// called the function on a Color object, that one gets the character instead.
void Functionda0630(const GASFnCall& a_call)
{
    GFxASCharacter* target = nullptr;
    if (a_call.argCount >= 1) {
        target = a_call.env->FindTargetByValue_d24e70(a_call.Arg(0));
    }

    CollectedPtr<GASColorObject> color;
    if (!a_call.thisPtr || a_call.thisPtr->GetObjectType() != kObjectType_Color) {
        color.Adopt(new (a_call.env->stringContext.globalContext->heap) GASColorObject(a_call.env, target));
    } else {
        color.Share(static_cast<GASColorObject*>(a_call.thisPtr));
        color->SetTarget(target);
    }
    a_call.result->SetAsObject_d0d6d0(color.get());
}
