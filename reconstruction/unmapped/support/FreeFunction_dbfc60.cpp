// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdbfc60 CtorObj_dbfc60::CtorObj_dbfc60
// CI hash: 0xdbfc60 ??0CtorObj_dbfc60@@QEAA@PEAUStringContext_dbfc60@@PEAUMovieRoot_dbfc60@@@Z
// Adapted bodies: none.
#include "FreeFunction_dbfc60.h"

// Constructs the ActionScript constructor object, registers it with the movie root and listeners, and binds its callback.
CtorObj_dbfc60::CtorObj_dbfc60(StringContext_dbfc60* a_sc, MovieRoot_dbfc60* a_root)
    : FunctionObject_dbfc60(a_sc, &Callback_dc0a40)
{
    a_root->listener = static_cast<ListenerBase_dbfc60*>(this);
    RegisterListener_db95c0(a_sc, static_cast<ObjectInterface_dbfc60*>(this));
    InitListeners(a_sc, nullptr);
    InitMethods(a_sc, g_methodTable_dbfc60, 7);

    funcRef.Assign(Value_dbfc60(a_sc, &Callback_dc1a10).ToFunction(nullptr));
    state88 = 0;
}
