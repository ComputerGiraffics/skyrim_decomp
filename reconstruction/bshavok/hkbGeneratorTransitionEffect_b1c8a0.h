// Source exposure: mixed (the pinned image listing and its reflection data; community declarations; CrashLogger PDB names; through the included header, the sources named there; the sibling decompilations, for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbGeneratorTransitionEffect: EXE_RTTI STANDIN; declared again because hkbGeneratorTransitionEffect_b1cae0.h keeps its flags as plain bool and its stage as a plain byte, and the class in hkbGeneratorTransitionEffect_b1cdd0.h ends before the stage
// Activate, Update: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the class's table holds them in slots 4 and 5
// transitionGenerator, blendInDuration, blendOutDuration, syncToGeneratorStartTime, fromGenerator, toGenerator, timeInTransition, duration, effectiveBlendInDuration, effectiveBlendOutDuration, toGeneratorState, echoTransitionGenerator, echoToGenerator, justActivated, updateActiveNodes, stage: OBSERVED; names and offsets from the image's reflection data
// hkbProjectData: EXE_RTTI STANDIN
// defaultEventMode: OBSERVED; name and offset from the image's reflection data
// hkbContext, hkbCharacter, hkbBehaviorGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared again because the character that hkbContext_acaf10.h brings has no projectData
// character, behaviorGraph, projectData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsNodeActive, updateActive: GUESS(low); as in bshavok/hkbContext_acaf10.h and bshavok/hkbBehaviorGraph_acaf10.h
// Functionb1d080, Functionb29ef0, a_graph, a_blendIn, a_blendOut: GUESS(low); as in bshavok/hkbGeneratorTransitionEffect_b1cdd0.h
// hkEnum_b1c8a0, Stage, kStageBefore, kStageBlendingIn, kStageAfter, kStateInactive, FindStage, UpdateStage, Max, unk00, unk10, storage: GUESS(low)
// Enum, Storage, T, a_value, a_node, a_context, a_timestep, a_first, a_second, blendIn, blendOut, found: GUESS(low)
// hkbTransitionEffect_b1cae0, hkReferencedObject, hkBool: from bshavok/hkbGeneratorTransitionEffect_b1cae0.h and the headers it includes, labelled there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686 resembles Max (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509 resembles Max (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:332 resembles Max (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbGeneratorTransitionEffect_b1cae0.h"

// An enumeration kept in a smaller integer.
template <class Enum, class Storage>
class hkEnum_b1c8a0
{
public:
    // Left unset until a value is stored.
    hkEnum_b1c8a0() {}
    // Holds the given value.
    hkEnum_b1c8a0(Enum a_value) : storage(static_cast<Storage>(a_value)) {}
    // Gives the value back as the enumerator.
    operator Enum() const { return static_cast<Enum>(storage); }
    // Stores another value.
    hkEnum_b1c8a0& operator=(Enum a_value)
    {
        storage = static_cast<Storage>(a_value);
        return *this;
    }

    Storage storage;  // 00
};

// The larger of two values.
template <class T>
inline T Max(T a_first, T a_second)
{
    return a_first > a_second ? a_first : a_second;
}

// The running graph; only the request to list its active nodes again is declared.
class hkbBehaviorGraph
{
public:
    std::uint8_t unk00[0x12E];  // 000
    hkBool       updateActive;  // 12E
};
static_assert(offsetof(hkbBehaviorGraph, updateActive) == 0x12E, "updateActive offset");

// What the characters of a project share. Declared again because the merged hkbProjectData_b00390.h has the event mode as an unsigned
// number, and the one of BehaviorFileLoader_be5c80.h ends before it.
class hkbProjectData : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x18];       // 10
    std::int8_t  defaultEventMode;  // 28
};
static_assert(offsetof(hkbProjectData, defaultEventMode) == 0x28, "defaultEventMode offset");

// A character that a graph moves.
class hkbCharacter : public hkReferencedObject
{
public:
    std::uint8_t      unk10[0x48];    // 10
    hkbBehaviorGraph* behaviorGraph;  // 58
    hkbProjectData*   projectData;    // 60
};
static_assert(offsetof(hkbCharacter, behaviorGraph) == 0x58, "behaviorGraph offset");
static_assert(offsetof(hkbCharacter, projectData) == 0x60, "projectData offset");

// What a node is given when it runs.
class hkbContext
{
public:
    bool IsNodeActive(const void* a_node) const;  // callee at 0xacaf10

    hkbCharacter* character;  // 00
};

// A transition that plays a generator of its own between the two others.
class hkbGeneratorTransitionEffect : public hkbTransitionEffect_b1cae0
{
public:
    // How far the transition has come; the meanings are guesses from the times that the stages are found from.
    enum Stage : std::int8_t
    {
        kStageBefore = 0,
        kStageBlendingIn = 1,
        kStageAfter = 2
    };

    static constexpr std::int8_t kStateInactive = 0;

    void Activate(const hkbContext& a_context);                      // 04, compared: 0xb1c8a0
    void Update(const hkbContext& a_context, float a_timestep);      // 05, compared: 0xb1c9b0
    void Functionb1d080(hkbBehaviorGraph& a_graph);                  // callee at 0xb1d080
    void Functionb29ef0(float& a_blendIn, float& a_blendOut) const;  // callee at 0xb29ef0

    // The stage that belongs to the time the transition has run for.
    hkEnum_b1c8a0<Stage, std::int8_t> FindStage() const
    {
        float blendIn;
        float blendOut;
        Functionb29ef0(blendIn, blendOut);
        hkEnum_b1c8a0<Stage, std::int8_t> found;
        if (timeInTransition < blendIn) {
            found = kStageBefore;
        } else if (blendOut > duration - timeInTransition) {
            found = kStageAfter;
        } else {
            found = kStageBlendingIn;
        }
        return found;
    }

    // Moves the stage on, never back. Without a length the blend in alone decides.
    // hot path: both functions that run a transition contain this step
    __forceinline void UpdateStage()
    {
        if (duration == 0.0f) {
            if (effectiveBlendInDuration == 0.0f) {
                stage = kStageBlendingIn;
            } else {
                stage = kStageBefore;
            }
        } else {
            stage = Max(stage, FindStage());
        }
    }

    hkReferencedObject*               transitionGenerator;        // 50
    float                             blendInDuration;            // 58
    float                             blendOutDuration;           // 5C
    hkBool                            syncToGeneratorStartTime;   // 60
    hkReferencedObject*               fromGenerator;              // 68
    hkReferencedObject*               toGenerator;                // 70
    float                             timeInTransition;           // 78
    float                             duration;                   // 7C
    float                             effectiveBlendInDuration;   // 80
    float                             effectiveBlendOutDuration;  // 84
    std::int8_t                       toGeneratorState;           // 88
    hkBool                            echoTransitionGenerator;    // 89
    hkBool                            echoToGenerator;            // 8A
    hkBool                            justActivated;              // 8B
    hkBool                            updateActiveNodes;          // 8C
    hkEnum_b1c8a0<Stage, std::int8_t> stage;                      // 8D
};
static_assert(offsetof(hkbGeneratorTransitionEffect, transitionGenerator) == 0x50, "transitionGenerator offset");
static_assert(offsetof(hkbGeneratorTransitionEffect, toGenerator) == 0x70, "toGenerator offset");
static_assert(offsetof(hkbGeneratorTransitionEffect, timeInTransition) == 0x78, "timeInTransition offset");
static_assert(offsetof(hkbGeneratorTransitionEffect, toGeneratorState) == 0x88, "toGeneratorState offset");
static_assert(offsetof(hkbGeneratorTransitionEffect, stage) == 0x8D, "stage offset");
static_assert(sizeof(hkbGeneratorTransitionEffect) == 0x90, "hkbGeneratorTransitionEffect size");
