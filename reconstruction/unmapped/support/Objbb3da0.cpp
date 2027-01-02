// Source exposure: mixed (pinned image listing, run-time type information and the shared headers' community, CrashLogger and Fallout 4 sibling declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbb3da0 Objbb3da0::Functionbb3da0
// Adapted bodies: none
// CI hash: 0xbb3da0 ?Functionbb3da0@Objbb3da0@@QEAAXAEAUContextbb3da0@@AEBUEventbb3da0@@@Z
#include "Objbb3da0.h"

// Strip the ownership bit before comparing or printing a Havok string.
static inline const char* Text(const char* tagged)
{
    return reinterpret_cast<const char*>(reinterpret_cast<std::uintptr_t>(tagged) & ~std::uintptr_t(1));
}

// Transfer blend weight on the end event and check for a conflicting variable binding on start.
void Objbb3da0::Functionbb3da0(Contextbb3da0& context, const Eventbb3da0& event)
{
    if (state && event.id == endEvent) {
        auto* current = Functionbb44d0(context, child);
        float weight = current ? current->weight : blendParameter;
        if (auto* next = Functionbb44d0(context, target)) {
            next->weight = weight;
        }
        if (effect && duration > FLT_EPSILON) {
            if (state != kBlending) {
                state = kStartBlending;
                effect->duration = duration;
                effect->SetSource(child);
                effect->SetTarget(target);
                effect->Restart();
            } else {
                effect->SetFraction(1.0f - effect->elapsed / duration);
            }
            context.flags |= g_dirty19c07c9;
        }
    } else if (!state && event.id == startEvent) {
        state = kIdle;
        context.flags |= g_dirty19c07c9;
        int found = 0;
        auto* current = Functionbb44d0(context, child);
        auto* binding = current ? current->variableBindingSet : nullptr;
        for (int i = 0; binding && !found && i < binding->bindings._size; ++i) {
            auto* text = Text(binding->bindings._data[i].bindingPath);
            found = (text ? Functionaa58f0(text, g_path19da800) : -1) == 0;
        }
        if (found) {
            hkStringBuf message;
            message.printf(g_format1a03660, child ? Text(child->name) : g_unknown19bf430, Text(name));
            g_report325a898->Message(1, 0, message.cString(), g_file1a03730, 195);
        }
    }
}
