// Source exposure: mixed (CommonLibSSE-NG declarations through the included header; the pinned image listing; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; no Havok SDK source was used; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb65a60 NewRagdollAtoms::NewRagdollAtoms
// CI hash: 0xb65a60 ??0NewRagdollAtoms@@QEAA@XZ
// Adapted bodies: none.
#include "hkpRagdollConstraintData_b65a60.h"

// A ragdoll joint has motors and friction, and limits its twist and its swing.
NewRagdollAtoms::NewRagdollAtoms()
{
    SetUpAtom(transforms);
    SetUpAtom(setupStabilization);
    SetUpAtom(ragdollMotors);
    SetUpAtom(angFriction);
    SetUpAtom(twistLimit);
    SetUpAtom(coneLimit);
    SetUpAtom(planesLimit);
    SetUpAtom(ballSocket);
}
