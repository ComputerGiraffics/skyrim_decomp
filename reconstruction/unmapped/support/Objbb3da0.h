// Source exposure: mixed (pinned image listing, run-time type information and the shared headers' community, CrashLogger and Fallout 4 sibling declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCyclicBlendTransitionGenerator: EXE_RTTI; via BSCyclicBlendTransitionGenerator_bb40f0.h
// FLT_EPSILON: OBSERVED; the duration threshold equals float epsilon.
// Objbb3da0, Functionbb3da0, Effectbb3da0, Instancebb3da0, Contextbb3da0, Eventbb3da0, Reportbb3da0: GUESS(low) STANDIN
// hkStringBuf, printf, cString: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via BSIStateManagerModifier_bb2b60.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f60000_7_f4.cpp:473
// hkbGenerator, hkbVariableBindingSet, variableBindingSet, bindings, bindingPath, name: from hkbGenerator_bb1150.h, labelled there
// SetTarget, SetSource, Restart, SetFraction, weight, duration, remaining, elapsed, flags, Text, tagged, fraction, target, source: GUESS(low)
// Slot00, Slot01, Slot02, Slot1c, Message, severity, id, text, file, line, Functionaa58f0, lhs, rhs, Functionbb44d0, context, node: GUESS(low)
// g_path19da800, g_unknown19bf430, g_format1a03660, g_file1a03730, g_dirty19c07c9, g_report325a898: GUESS(low)
// child, startEvent, endEvent, blendParameter, effect, state, event, current, next, binding, found, i, message, kIdle, kBlending, kStartBlending: GUESS(low)
#pragma once

#include <cfloat>
#include "bshavok/BSIStateManagerModifier_bb2b60.h"
#include "bshavok/hkbGenerator_bb1150.h"

extern const char g_path19da800[];
extern const char g_unknown19bf430[];
extern const char g_format1a03660[];
extern const char g_file1a03730[];
extern const unsigned char g_dirty19c07c9;

struct Reportbb3da0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Message(int severity, int id, const char* text, const char* file, int line);
};

extern Reportbb3da0* g_report325a898;
int Functionaa58f0(const char* lhs, const char* rhs);

// A running child with the blend weight used by Update at 0xbb3c80.
struct Instancebb3da0 : hkbGenerator
{
    unsigned unk48;
    float weight;
};

// The shared hkbContext declares a bool here. This handler combines individual bits.
struct Contextbb3da0
{
    unsigned char unk00[0x30];
    unsigned char flags;
};

// The view in BSCyclicBlendTransitionGenerator_bb40f0.h ends before these slots and clocks.
struct Effectbb3da0 : hkbGenerator
{
    virtual bool Slot1c();
    virtual void SetTarget(hkbGenerator* target);  // 1d
    virtual void SetSource(hkbGenerator* source);  // 1e
    unsigned char unk48[8];
    float duration;
    unsigned char unk54[0x2c];
    float remaining;
    float elapsed;

    // Keep both clocks relative to the same transition duration.
    void SetFraction(float fraction)
    {
        elapsed = fraction * duration;
        remaining = duration - elapsed;
    }

    // Begin a full transition.
    void Restart()
    {
        remaining = duration;
        elapsed = 0.0f;
    }
};

struct Eventbb3da0
{
    int id;
};

// The cyclic generator view in BSCyclicBlendTransitionGenerator_bb40f0.h leaves the event IDs and duration opaque.
struct Objbb3da0 : hkbGenerator
{
    enum : unsigned char
    {
        kIdle = 1,
        kBlending = 2,
        kStartBlending = 3
    };
    unsigned char unk48[8];
    hkbGenerator* child;
    int startEvent;
    unsigned char unk5c[0xc];
    int endEvent;
    unsigned char unk6c[0xc];
    float blendParameter;
    float duration;
    unsigned char unk80[0x10];
    hkbGenerator* target;
    unsigned char unk98[8];
    Effectbb3da0* effect;
    unsigned char state;

    Instancebb3da0* Functionbb44d0(const Contextbb3da0& context, hkbGenerator* node);
    void Functionbb3da0(Contextbb3da0& context, const Eventbb3da0& event);
};

static_assert(offsetof(Objbb3da0, state) == 0xa8, "cyclic blend mode");
static_assert(offsetof(Effectbb3da0, elapsed) == 0x84, "transition clock");
