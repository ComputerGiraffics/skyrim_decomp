// Source exposure: mixed (CrashLogger PDB names; names of the sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatUtilities: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// CombatUtilities::ComputeProjectileArcAngle: CRASHLOGGER_PDB(59818@2026.10.24)
// a_distance, a_height, a_projectileSpeed, a_gravityAcceleration, a_highArc: GUESS(low)
// kUnreachableAngle, speedSquared, scaledDistance, discriminant, root, inverse, low, high, slope: GUESS(low)
// CombatUtilities::GetProjectedPointForTarget, aStartLocation, aTargetLocation, aTargetVelocity, afProjectileSpeed, afProjectileGravity, abHighArc: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

class NiPoint3;

class CombatUtilities
{
public:
    static float ComputeProjectileArcAngle(float a_distance, float a_height, float a_projectileSpeed, float a_gravityAcceleration, bool a_highArc);
    static NiPoint3 GetProjectedPointForTarget(NiPoint3 aStartLocation, NiPoint3 aTargetLocation, NiPoint3 aTargetVelocity, float afProjectileSpeed, float afProjectileGravity, bool abHighArc);  // compared: 0x8672d0
};
