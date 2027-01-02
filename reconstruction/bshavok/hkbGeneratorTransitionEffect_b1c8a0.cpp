// Source exposure: mixed (the pinned image listing and its reflection data; community declarations; CrashLogger PDB names; through the included header, the sources named there; the sibling decompilations, for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler, without exceptions; the float tests match only under the fast floating-point recipe.
// 0xb1c8a0 hkbGeneratorTransitionEffect::Activate
// CI hash: 0xb1c8a0 ?Activate@hkbGeneratorTransitionEffect@@QEAAXAEBVhkbContext@@@Z
// 0xb1c9b0 hkbGeneratorTransitionEffect::Update
// CI hash: 0xb1c9b0 ?Update@hkbGeneratorTransitionEffect@@QEAAXAEBVhkbContext@@M@Z
// Adapted bodies: none
// oldStage: GUESS(low)
#include "hkbGeneratorTransitionEffect_b1c8a0.h"

// Starts the transition: clears its time and length, notes which of its generators already run in the graph, takes the
// project's event mode and the lengths of the two blends, and finds the first stage.
void hkbGeneratorTransitionEffect::Activate(const hkbContext& a_context)
{
    timeInTransition = 0.0f;
    duration = 0.0f;
    toGeneratorState = kStateInactive;
    justActivated = true;
    echoTransitionGenerator = a_context.IsNodeActive(transitionGenerator);
    echoToGenerator = a_context.IsNodeActive(toGenerator);
    defaultEventMode = a_context.character->projectData->defaultEventMode;
    effectiveBlendInDuration = blendInDuration;
    effectiveBlendOutDuration = blendOutDuration;
    UpdateStage();
}

// Runs the transition for a time step. The graph has to list its active nodes again when the stage has changed or when
// the transition has asked for it; an earlier request to the graph stays.
void hkbGeneratorTransitionEffect::Update(const hkbContext& a_context, float a_timestep)
{
    const Stage oldStage = stage;
    timeInTransition += a_timestep;
    Functionb1d080(*a_context.character->behaviorGraph);
    UpdateStage();
    hkBool& updateActive = a_context.character->behaviorGraph->updateActive;
    updateActive = (stage != oldStage) | updateActive | updateActiveNodes;
    updateActiveNodes = false;
}
