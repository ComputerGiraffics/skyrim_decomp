// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; run-time type information through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkbAnimationGraph, hkbCharacterSetup: EXE_RTTI STANDIN; as in gamebryo/nianimation/BShkbAnimationGraph_bcc750.h.
// FixedStrings, FixedStrings::speedSampled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; see include/RE/F/FixedStrings.h, offset 0x520.
// NiPoint3, doFootIK, GetGraphVariableBool, GetGraphVariableFloat, SetGraphVariableFloat: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via bscore/BSFixedString.h.
// Names7dda40, unk00, unk528, speed, component, Coordinate7dda40, point: GUESS(low) STANDIN; inferred from field accesses and call sites.
// value, x, y: GUESS(low) STANDIN; inferred from field accesses and call sites.
// z, Switch7dda40, enabled, state, State7dda40, Enablead4260, Readad4140: GUESS(low) STANDIN; inferred from field accesses and call sites.
// Readad4150, Readad4160, Binding7dda40, active, Controller7dda40, binding, Graph7dda40: GUESS(low) STANDIN; inferred from field accesses and call sites.
// unk108, controller, unk118, Getbd35a0: GUESS(low) STANDIN; inferred from field accesses and call sites.
// Getbd3650, flag3252900, flag3252908, scale3252910, point32528f8, rotation32528f0, zero19ba670: GUESS(low) STANDIN; inferred from field accesses and call sites.
// Obj7dda40, position, rotation, hasPosition, hasRotation, valid, moving: GUESS(low) STANDIN; inferred from field accesses and call sites.
// hasFlag, Function7dda40, graph, skip, names, scale, allowed: GUESS(low) STANDIN; inferred from field accesses and call sites.
// translation: GUESS(low) STANDIN; inferred from field accesses and call sites.
#pragma once

#include <intrin.h>
#include "bscore/BSFixedString.h"
#include "gamebryo/nimain/NiPoint3_edbd10.h"
#include <cstddef>

// Partial table. The other views do not expose the graph variable at 0x520.
struct Names7dda40
{
    Names7dda40();  // 0x224be0
    ~Names7dda40();  // 0x153a00
    unsigned char unk00[0x520];
    BSFixedString speedSampled;  // 520
    unsigned char unk528[0xC8];
};

// Extract one component of a packed translation.
template <int component>
static inline float Coordinate7dda40(__m128 point)
{
    float value;
    // The packed graph translation needs one scalar component at a time.
    _mm_store_ss(&value, _mm_shuffle_ps(point, point, _MM_SHUFFLE(component, component, component, component)));
    return value;
}

struct Switch7dda40
{
    // Convert a graph condition to its single-byte state.
    Switch7dda40(bool enabled) : state(enabled) {}
    unsigned char state;
};

struct State7dda40
{
    void Enablead4260(Switch7dda40);
    void Readad4140(__m128&);
    void Readad4150(__m128&);
    Switch7dda40 Readad4160();
};

struct Binding7dda40
{
    unsigned char unk00[0x88];
    void* active;
};

// The setup pointer at 0x110 is characterInstance.setup in BShkbAnimationGraph_bcc750.h.
struct Controller7dda40
{
    unsigned char unk00[0x40];
    Binding7dda40* binding;
};

// Partial BShkbAnimationGraph. The view in BShkbAnimationGraph_bd2ff0.h
// does not expose the foot IK state, the setup pointer or doFootIK.
struct Graph7dda40
{
    unsigned char unk00[0x100];
    State7dda40* state;
    unsigned char unk108[8];
    Controller7dda40* controller;
    unsigned char unk118[0x131];
    bool doFootIK;  // 249

    bool GetGraphVariableBool(const BSFixedString&, bool&) const;  // 0xbd3350
    bool GetGraphVariableFloat(const BSFixedString&, float&) const;  // 0xbd3420
    bool SetGraphVariableFloat(const BSFixedString&, float);  // 0xbd3100
    bool Getbd35a0(const BSFixedString&, NiPoint3&);
    bool Getbd3650(const BSFixedString&, __m128&);
};

static_assert(offsetof(Graph7dda40, doFootIK) == 0x249, "foot IK flag");
static_assert(sizeof(Names7dda40) == 0x5F0, "fixed string table");

extern BSFixedString flag3252900;
extern BSFixedString flag3252908;
extern BSFixedString scale3252910;
extern BSFixedString point32528f8;
extern BSFixedString rotation32528f0;
extern const __m128 zero19ba670;

struct Obj7dda40
{
    NiPoint3 position;
    __m128 rotation;
    bool hasPosition;
    bool hasRotation;
    bool valid;
    bool moving;
    bool hasFlag;

    unsigned Function7dda40(Graph7dda40* graph);
};
