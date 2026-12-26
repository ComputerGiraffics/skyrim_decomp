// Source exposure: mixed (sibling code; declarations of CombatUtilities_867700.h and NiPoint3_f23b90.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling body named below; constants and callees from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410a0000_f_f2_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:55
// 0x8672d0 CombatUtilities::GetProjectedPointForTarget
// CI hash: 0x8672d0 ?GetProjectedPointForTarget@CombatUtilities@@SA?AVNiPoint3@@V2@00MM_N@Z
// g_iterations20a63c8, kNearest, kFarthest, iterations, aim, distance, flightTime, angle, delta, deltaXY, i: GUESS(low)
// The function's name and parameters: from skyrim_shared/actors/CombatUtilities_867700.h, labelled there; NiPoint3: from gamebryo/nimain/NiPoint3_f23b90.h, labelled there
// Adapted bodies: CombatUtilities::GetProjectedPointForTarget, from that file (0x1410af320) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "CombatUtilities_867700.h"

#include "gamebryo/nimain/NiPoint3_f23b90.h"

#include <cmath>

extern int g_iterations20a63c8;  // rva: 0x20a63c8; how often the flight time is estimated (guess)

// Distances outside these two end the estimate.
constexpr float kNearest = 1.0f;
constexpr float kFarthest = 8192.0f;

// Returns where to aim so that a projectile meets a moving target: it repeats the flight time estimate a set number of times.
NiPoint3 CombatUtilities::GetProjectedPointForTarget(NiPoint3 aStartLocation, NiPoint3 aTargetLocation, NiPoint3 aTargetVelocity,
                                                     float afProjectileSpeed, float afProjectileGravity, bool abHighArc)
{
    int iterations = g_iterations20a63c8;
    if (aTargetVelocity.x == 0.0f && aTargetVelocity.y == 0.0f && aTargetVelocity.z == 0.0f) {
        iterations = 1;
    }
    NiPoint3 aim = aTargetLocation;
    if (afProjectileGravity == 0.0f) {
        for (int i = 0; i < iterations; ++i) {
            float distance = sqrtf((aim - aStartLocation).SqrLength());
            if (distance < kNearest || distance > kFarthest) {
                break;
            }
            float flightTime = distance / afProjectileSpeed;
            aim = aTargetLocation + aTargetVelocity * flightTime;
        }
        return aim;
    }
    float angle = 0.0f;
    for (int i = 0; i < iterations; ++i) {
        NiPoint3 delta = aim - aStartLocation;
        float deltaXY = sqrtf(delta.x * delta.x + delta.y * delta.y);
        if (delta.z > kFarthest || deltaXY < kNearest || deltaXY > kFarthest) {
            break;
        }
        angle = ComputeProjectileArcAngle(deltaXY, delta.z, afProjectileSpeed, afProjectileGravity, abHighArc);
        float flightTime = deltaXY / (cosf(angle) * afProjectileSpeed);
        aim = aTargetLocation + aTargetVelocity * flightTime;
    }
    NiPoint3 delta = aim - aStartLocation;
    aim.z = aStartLocation.z + sqrtf(delta.x * delta.x + delta.y * delta.y) * tanf(angle);
    return aim;
}
