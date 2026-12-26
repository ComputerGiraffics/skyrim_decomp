// Source exposure: mixed (the public sibling momusdigital/f4_decomp and CommonLibSSE-NG declarations through skyrim_shared/pathfinding/BSNavmeshRaycast.h and skyrim_shared/pathfinding/BSNavmeshRaycast_120c9e0.h, labelled there; the pinned image listing).
// Code origin: the filter follows the pinned image listing and the form of the two line of sight filters of BSNavmeshRaycast.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:125 (a helper that Length resembles; it was not opened)
// Adapted bodies: none; Length and the filters are written from the pinned image listing
// TriangleFlag::kPreferred: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HasMark, SharedCrossingFilter120b9c0, PreferredTriangleTest120b9c0, WeightedCrossing120b9c0, TriangleTest, filter, isPreferredTriangle, lastTurn, cost, preferredWeight, wasPreferred, isPreferred, distance, weight, neighbour, options, Length, a_triangle, a_mark, a_direction: GUESS(low)
// sqrtf: GUESS(low); C runtime function from <cmath>
// BSFastNavmeshEdgeHandle, BSFastNavmeshEdgeLocation, BSFastNavmeshTriHandle, BSNavmeshEdgeExtraInfo, BSNavmeshRaycast, BSNavmeshTriangle, canTraverse, Cast, FindMatchingEdgeFunctorUseHandles, flags, from, info, location, matchEdge, navmesh, NiPoint3, result, to, triangle, triangles, x, y, z: from skyrim_shared/pathfinding/BSNavmeshRaycast.h, labelled there
// CanEnter, CrossingOptions120c9e0, IsLedgeUp: from skyrim_shared/pathfinding/BSNavmeshRaycast_120c9e0.h, labelled there
#pragma once

#include <cmath>
#include <cstddef>

#include "BSNavmeshRaycast.h"
#include "BSNavmeshRaycast_120c9e0.h"

// The mark of the triangles that paths should follow.
constexpr std::uint32_t kPreferred = 1 << 6;

// Whether a triangle carries a mark.
inline bool HasMark(const BSNavmeshTriangle& a_triangle, std::uint32_t a_mark)
{
    return (a_triangle.flags & a_mark) != 0;
}

// The length of a direction.
inline float Length(const NiPoint3& a_direction)
{
    return sqrtf(a_direction.x * a_direction.x + a_direction.y * a_direction.y + a_direction.z * a_direction.z);
}

// Lets the ray go where options that belong to somebody else allow it.
class SharedCrossingFilter120b9c0
{
public:
    // Refuses a crossing over a ledge that leads up, and one into a triangle that the options close.
    bool operator()(const BSFastNavmeshEdgeLocation&, const BSFastNavmeshEdgeHandle& to, const BSNavmeshEdgeExtraInfo* info) const
    {
        const BSNavmeshTriangle* neighbour = &to.navmesh->triangles[to.triangle];
        // NOTE: original tests the address it has just formed; it is null only for triangle 0 of a navmesh without triangles.
        if (!neighbour || IsLedgeUp(info)) {
            return false;
        }
        return options.CanEnter(*neighbour);
    }

    const CrossingOptions120c9e0& options;  // 00
};

// Tells the triangles with the mark for paths from the others.
class PreferredTriangleTest120b9c0
{
public:
    // Whether the triangle is one that paths should follow.
    bool operator()(const BSFastNavmeshTriHandle&, const BSNavmeshTriangle* a_triangle) const
    {
        return HasMark(*a_triangle, kPreferred);
    }
};

// Lets the ray go where the options allow it, and adds up what the way costs: its length, with a weight of its own on preferred ground.
template <class TriangleTest>
class WeightedCrossing120b9c0
{
public:
    // Closes the current stretch when the ray passes from preferred ground to other ground or back.
    bool operator()(const BSFastNavmeshEdgeLocation& from, const BSFastNavmeshEdgeHandle& to, const BSNavmeshEdgeExtraInfo* info)
    {
        const bool canTraverse = filter(from, to, info);
        const BSNavmeshTriangle* neighbour = &to.navmesh->triangles[to.triangle];
        if (canTraverse) {
            // NOTE: original tests that address here too.
            if (neighbour) {
                const bool isPreferred = isPreferredTriangle(to, neighbour);
                if (isPreferred != wasPreferred) {
                    const float distance = Length(from.location - lastTurn);
                    const float weight = wasPreferred ? preferredWeight : 1.0f;
                    cost += distance * weight;
                    wasPreferred = isPreferred;
                    // BUG: original leaves lastTurn where it was, so every later stretch is measured from the start of the ray again.
                }
            }
        }
        return canTraverse;
    }

    SharedCrossingFilter120b9c0 filter;   // 00
    TriangleTest& isPreferredTriangle;    // 08
    NiPoint3 lastTurn;                    // 10
    float cost;                           // 1C
    float preferredWeight;                // 20
    bool wasPreferred;                    // 24
};
