// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdb63a0 Functiondb63a0
// CI hash: 0xdb63a0 ?Functiondb63a0@@YAXAEBUFnCall_db63a0@@@Z
// Adapted bodies: none.
#include "FreeFunction_db63a0.h"

// Constructs or coerces an ActionScript Boolean value from the first call argument.
void Functiondb63a0(const FnCall_db63a0& a_fn)
{
    if (a_fn.thisPtr && a_fn.thisPtr->GetObjectType() == 10 && !a_fn.thisPtr->IsSuper()) {
        BooleanObject_db63a0* const obj = static_cast<BooleanObject_db63a0*>(a_fn.thisPtr);
        GASValue_db63a0 val = (a_fn.nargs > 0) ? a_fn.Arg(0) : GASValue_db63a0();
        obj->SetValue(a_fn.env, val);
        *a_fn.result = val;
    } else if (a_fn.nargs == 0) {
        a_fn.result->SetBool(false);
    } else {
        a_fn.result->SetBool(a_fn.Arg(0).ToBool(a_fn.env));
    }
}
