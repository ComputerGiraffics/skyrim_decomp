// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the types and the search template come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Dot, a_left, a_right, sum, result, offset, axis, a_location: GUESS(low)
// CombatNavmeshSearchT, NavmeshNode: from skyrim/ai/combat/CombatNavmeshSearchT.h, labelled there
// CombatPathingGoalPolicyFlankDistant, IsGoal, unk00, unk0C, unk18: from skyrim/ai/combat/CombatPathingGoalPolicyFlank_893e90.h, labelled there
// CombatPathingSearchPolicyStandard, CombatNavmeshSearch, BSFastNavmeshTriLocation, position, GoalTest, NiPoint3, SqrLength, x, y, z: from skyrim/ai/combat/CombatPathingGoalPolicy.h, labelled there
#pragma once

#include "CombatNavmeshSearchT.h"
#include "CombatPathingGoalPolicyFlank_893e90.h"

// The dot product of two vectors.
inline float Dot(const NiPoint3& a_left, const NiPoint3& a_right)
{
    float sum = a_left.x * a_right.x;
    sum += a_left.y * a_right.y;
    sum += a_left.z * a_right.z;
    return sum;
}

// A location is a goal when it is farther from unk0C than unk18 and lies on the side of unk0C that is turned away from unk00.
inline GoalTest CombatPathingGoalPolicyFlankDistant::IsGoal(const BSFastNavmeshTriLocation& a_location, CombatNavmeshSearch*)
{
    GoalTest       result = GoalTest::kNo;
    const NiPoint3 offset = a_location.position - unk0C;
    if (offset.SqrLength() > unk18 * unk18) {
        const NiPoint3 axis = unk00 - unk0C;
        if (Dot(axis, offset) < 0.0f) {
            result = GoalTest::kGoal;
        }
    }
    return result;
}
