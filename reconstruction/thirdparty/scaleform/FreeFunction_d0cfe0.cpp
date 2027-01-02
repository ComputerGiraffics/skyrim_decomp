// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the script call follows the merged ScriptCall of GASObject_d14b40.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd0cfe0 Functiond0cfe0
// Adapted bodies: ScriptCall::ScriptCall from the merged thirdparty/scaleform/GASObject_d14b40.h; GASValue::~GASValue from the merged thirdparty/scaleform/GASValue_d0be30.cpp
#include "FreeFunction_d0cfe0.h"

// Calls the getter of a property without arguments, stores what it gives in the result and returns true. Without a getter it
// writes a script error, if the environment wants those, and returns false. It also returns false when the value is no
// property or there is no environment.
bool Functiond0cfe0(const GASValue& a_property, GASEnvironment* a_environment, GASObjectInterface* a_thisObject, GASValue* a_result)
{
    if (a_property.type == kProperty && a_environment) {
        if (ToProperty_d0cfe0(a_property)->first.function) {
            GASValue value;
            static_cast<FunctionObject*>(ToProperty_d0cfe0(a_property)->first.function)
                ->Invoke(ScriptCall(&value, a_thisObject, a_environment, 0, 0), ToProperty_d0cfe0(a_property)->first.localFrame, nullptr);
            *a_result = value;
            return true;
        }
        if (a_environment->IsVerboseActionErrors()) {
            static_cast<ScriptLogEnvironment_d0cfe0*>(a_environment)->LogScriptError(g_errorText_1a27ca0);
        }
    }
    return false;
}
