// Source exposure: mixed (CommonLibSSE-NG declarations through the included header; the pinned image listing; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; no Havok SDK source was used; the atom types are those of the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRagdollConstraintData and the atom types: declared in the included header, labelled there
// NewRagdollAtoms, SetUpAtom, a_atom, kHighReal, kMaxReal: GUESS(low)
#pragma once

#include "hkpRagdollConstraintData_b87e20.h"

// Stands for no limit: the first is small enough that its square is still a float.
constexpr float kHighReal = 18446726481523507000.0F;
constexpr float kMaxReal = 3.40282e+38F;

// The states that the atoms of a new constraint start in. What is not set here has no meaning yet.
inline void SetUpAtom(hkpSetLocalTransformsConstraintAtom& a_atom)
{
    a_atom.type = hkpConstraintAtom::kSetLocalTransforms;
}

inline void SetUpAtom(hkpSetupStabilizationAtom& a_atom)
{
    a_atom.type = hkpConstraintAtom::kSetupStabilization;
    a_atom.enabled = false;
    a_atom.maxAngle = kHighReal;
}

inline void SetUpAtom(hkpRagdollMotorConstraintAtom& a_atom)
{
    a_atom.type = hkpConstraintAtom::kRagdollMotor;
    a_atom.enabled = true;
    a_atom.initializedOffset = 0;
    a_atom.previousTargetAnglesOffset = 0;
}

inline void SetUpAtom(hkpAngFrictionConstraintAtom& a_atom)
{
    a_atom.type = hkpConstraintAtom::kAngFriction;
    a_atom.enabled = true;
    a_atom.numFrictionAxes = 1;
}

inline void SetUpAtom(hkpTwistLimitConstraintAtom& a_atom)
{
    a_atom.type = hkpConstraintAtom::kTwistLimit;
    a_atom.enabled = true;
}

inline void SetUpAtom(hkpConeLimitConstraintAtom& a_atom)
{
    a_atom.type = hkpConstraintAtom::kConeLimit;
    a_atom.enabled = true;
    a_atom.memOffsetToAngleOffset = 0;
}

inline void SetUpAtom(hkpBallSocketConstraintAtom& a_atom)
{
    a_atom.type = hkpConstraintAtom::kBallSocket;
    a_atom.solvingMethod = hkpConstraintAtom::kOld;
    a_atom.bodiesToNotify = 0;
    a_atom.velocityStabilizationFactor = 1.0F;
    a_atom.maxImpulse = kMaxReal;
    a_atom.inertiaStabilizationFactor = 0.0F;
}

// The atoms of a ragdoll constraint as its constructor leaves them. A stand-in for the block itself: the shared header
// declares the block without a constructor, for the accepted units that use it.
struct NewRagdollAtoms : public hkpRagdollConstraintData::Atoms
{
    NewRagdollAtoms();  // compared: 0xb65a60
};
static_assert(sizeof(NewRagdollAtoms) == 0x158, "NewRagdollAtoms size");
