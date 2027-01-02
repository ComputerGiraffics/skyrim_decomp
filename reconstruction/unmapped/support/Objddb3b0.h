// Source exposure: mixed (the pinned image listing and declarations below).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASValue, ToBool: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxButtonCharacter, SetProperty: CRASHLOGGER_PDB(59818@2026.10.24); reported owner and method, slot unconfirmed
// GASObject, GASEnvironment: from thirdparty/scaleform/GASValue.h, labelled there
// GASString: from thirdparty/scaleform/GASString.h, labelled there
// GFxASCharacter, GetEnvironment: from thirdparty/scaleform/GFxCharacter.h, labelled there
// ButtonScript, Unk_14, Rect_da8cf0, SetRect, CreateConstString: GUESS(low)
// Objddb3b0, Functionddb3b0, Valueddb3b0, Propertyddb3b0, nameddb3b0, name, metadata: GUESS(low) STANDIN
// Rect, x, y, width, height, unk110, bounds: GUESS(low) STANDIN
// unk120, script, ReadRectddb3b0, ToObjectddb3b0, EnsureScript, Notify, SetCommon: GUESS(low) STANDIN
// index, input, notify, value, env, manager, replacement: GUESS(low) STANDIN
// obj, previous, rect, converted, info, g_globalHeap, GAllocDebugInfo: GUESS(low) STANDIN
// displayFlags, buttonFlags, GetMovieRoot, GetScriptObjectType, dirtyFlags, unk58: GUESS(low) STANDIN
// extensions: GUESS(low) STANDIN
#pragma once

#include <cstring>

#include "thirdparty/scaleform/MovieActionQueue_d45490.h"
#include "FreeFunction_da8cf0.h"

// GASValue.h has the assignment but lacks the copying constructor.
// Like StoredGASValue.h, distinguish construction here from replacing a live value.
struct Valueddb3b0 : GASValue
{
    explicit Valueddb3b0(const GASValue& input);  // 0xd0b700
    using GASValue::operator=;
};

struct Propertyddb3b0
{
    const char* name;
    std::uint64_t metadata;
};

extern const Propertyddb3b0 nameddb3b0[];  // 0x20cd0b0
GASObject* ToObjectddb3b0(const GASValue& value, GASEnvironment* env);  // 0xd0e3b0
void ReadRectddb3b0(GASObject& obj, GASEnvironment* env, Rect_da8cf0& rect);  // 0xda8cf0

// GFxButtonCharacter_dd6d20.h leaves the bounds and script pointers untyped.
// Keep the shared character and expose the properties used by the setter.
struct Objddb3b0 : GFxASCharacter
{
    struct Rect
    {
        float x;
        float y;
        float width;
        float height;
    };

    struct ButtonScript : GASObject
    {
        bool Notify(GASEnvironment* env, const GASString& name, const GASValue& value, GASValue* replacement);  // 0xd135f0
    };

    void* unk110;
    Rect* bounds;
    unsigned char unk120[0x28];
    ButtonScript* script;

    ButtonScript* EnsureScript();  // 0xdd7ef0
    bool SetCommon(int index, const GASValue& value, bool notify);  // 0xd388f0
    bool Functionddb3b0(int index, const GASValue& input, bool notify);
};
static_assert(offsetof(Objddb3b0, bounds) == 0x118, "button bounds offset");
static_assert(offsetof(Objddb3b0, script) == 0x148, "script object offset");
