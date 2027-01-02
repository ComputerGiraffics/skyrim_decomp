// Source exposure: mixed (the pinned image listing and declarations below).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xddb3b0 Objddb3b0::Functionddb3b0
// Adapted bodies: none
// CI hash: 0xddb3b0 ?Functionddb3b0@Objddb3b0@@QEAA_NHAEBVGASValue@@_N@Z
#include "Objddb3b0.h"

// Let a watcher replace the value before applying common and button properties.
bool Objddb3b0::Functionddb3b0(int index, const GASValue& input, bool notify)
{
    Valueddb3b0 value(input);
    auto env = GetEnvironment();
    if (index > 21 && env && EnsureScript() && script->unk58) {
        GASValue replacement;
        const char* name = nameddb3b0[index].name;
        auto manager = env->stringContext.globalContext->stringManager;
        if (script->Notify(env, manager->CreateConstString(
                name, std::strlen(name)), value, &replacement)) {
            value = replacement;
        }
    }
    if (SetCommon(index, value, notify)) {
        return true;
    }

    switch (index) {
    case 36:
        if (GetEnvironment()->stringContext.version >= 8) {
            env = GetEnvironment();
            GASObject* obj = ToObjectddb3b0(value, env);
            if (obj && obj->GetScriptObjectType() == 17) {
                Rect_da8cf0 rect;
                ReadRectddb3b0(*obj, env, rect);
                Rect converted{static_cast<float>(rect.left) * 20.0f,
                    static_cast<float>(rect.top) * 20.0f,
                    static_cast<float>(rect.right - rect.left) * 20.0f,
                    static_cast<float>(rect.bottom - rect.top) * 20.0f};
                Rect* previous = bounds;
                if (!bounds) {
                    GAllocDebugInfo info{0x108};
                    bounds = static_cast<Rect*>(g_globalHeap->AllocAutoHeap(this, sizeof(Rect), &info));
                }
                *bounds = converted;
                displayFlags |= 1;
                GetMovieRoot()->dirtyFlags |= 0x400;
                if (!previous) {
                    Unk_14();
                }
            } else {
                Rect* previous = bounds;
                g_globalHeap->Free(bounds);
                bounds = nullptr;
                displayFlags &= ~1;
                GetMovieRoot()->dirtyFlags |= 0x400;
                if (previous) {
                    Unk_14();
                }
            }
            return true;
        }
        break;
    case 69:
        if (GetEnvironment()->stringContext.globalContext->extensions == 1) {
            if (value.ToBool(GetEnvironment())) {
                buttonFlags |= 0x800;
            } else {
                buttonFlags &= ~0x800;
            }
            return true;
        }
        break;
    }
    return false;
}
