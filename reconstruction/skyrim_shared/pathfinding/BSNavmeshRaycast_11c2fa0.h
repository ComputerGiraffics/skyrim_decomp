// Source exposure: mixed (the public sibling momusdigital/f4_decomp and CommonLibSSE-NG declarations through skyrim_shared/pathfinding/BSNavmeshRaycast.h and skyrim_shared/pathfinding/BSNavmeshRaycast_120c9e0.h, labelled there; the pinned image listing).
// Code origin: the filter follows the pinned image listing and the form of the two line of sight filters of BSNavmeshRaycast.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the filter is written from the pinned image listing
// kPortal, EDGE_EXTRA_INFO_TYPE::kPortal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PassedEdges11c2fa0, CrossingCallback11c2fa0, CanCross, AreDry, Agrees, DryLandFilter11c2fa0, start, neighbour, isLarge, passedEdges, callback, a_start, a_end, a_callback, a_from, a_to: GUESS(low)
// BSFastNavmeshEdgeHandle, BSFastNavmeshEdgeLocation, BSNavmeshEdgeExtraInfo, BSNavmeshRaycast, BSNavmeshTriangle, canTraverse, Cast, CheckPathingLineOfSightFilter, CombatNavmeshUtilities, EDGE_EXTRA_INFO_TYPE, FindMatchingEdgeFunctorUseHandles, from, info, matchEdge, navmesh, result, to, triangle, triangles, type: from skyrim_shared/pathfinding/BSNavmeshRaycast.h, labelled there
// IsClosedToLargeCreatures, IsWater: from skyrim_shared/pathfinding/BSNavmeshRaycast_120c9e0.h, labelled there
#pragma once

#include "BSNavmeshRaycast.h"
#include "BSNavmeshRaycast_120c9e0.h"

// The kind of an edge that is no ledge. guess: it only leads into another navmesh.
constexpr EDGE_EXTRA_INFO_TYPE kPortal = static_cast<EDGE_EXTRA_INFO_TYPE>(0);

// The store of the edges that the ray passes; only its call operator is used here. The merged unit in unmapped/support for 0x1241580 writes it over stand-in types of its own.
class PassedEdges11c2fa0
{
public:
    // Stores the crossing with the height of the navmesh there, and answers true.
    bool operator()(const BSFastNavmeshEdgeLocation& from, const BSFastNavmeshEdgeHandle& to, const BSNavmeshEdgeExtraInfo* info);  // callee at 0x1241580, declared only
};

// A further condition that the caller may bring along. guess: the first virtual function is the destructor.
class CrossingCallback11c2fa0
{
public:
    virtual ~CrossingCallback11c2fa0();  // 0
    virtual bool CanCross(const BSFastNavmeshEdgeLocation& a_from, const BSFastNavmeshEdgeHandle& a_to) = 0;  // 1
};

// Whether both ends of a crossing exist and lie on dry land.
inline bool AreDry(const BSNavmeshTriangle* a_start, const BSNavmeshTriangle* a_end)
{
    if (!a_start || !a_end) {
        return false;
    }
    return !IsWater(*a_start) && !IsWater(*a_end);
}

// Asks the callback if there is one.
inline bool Agrees(CrossingCallback11c2fa0* a_callback, const BSFastNavmeshEdgeLocation& a_from, const BSFastNavmeshEdgeHandle& a_to)
{
    return !a_callback || a_callback->CanCross(a_from, a_to);
}

// Keeps the ray on dry land and stores the edges that it passes.
class DryLandFilter11c2fa0
{
public:
    // Refuses water, ledges, triangles closed to large creatures if the walker is one, and what the callback refuses.
    bool operator()(const BSFastNavmeshEdgeLocation& from, const BSFastNavmeshEdgeHandle& to, const BSNavmeshEdgeExtraInfo* info) const
    {
        const BSNavmeshTriangle* start = from.navmesh ? &from.navmesh->triangles[from.triangle] : nullptr;
        const BSNavmeshTriangle* neighbour = &to.navmesh->triangles[to.triangle];
        // NOTE: original tests both addresses, though the second one is null only for triangle 0 of a navmesh without triangles.
        if (!AreDry(start, neighbour)) {
            return false;
        }
        if (info && info->type != kPortal) {
            return false;
        }
        if (isLarge && IsClosedToLargeCreatures(*neighbour)) {
            return false;
        }
        // NOTE: original stores the edge before it asks the callback, so an edge that the callback refuses is stored too.
        if (!passedEdges(from, to, info)) {
            return false;
        }
        if (!Agrees(callback, from, to)) {
            return false;
        }
        // NOTE: original looks for a ledge again, though only an edge without one comes this far.
        return CombatNavmeshUtilities::CheckPathingLineOfSightFilter()(from, to, info);
    }

    const bool& isLarge;                       // 00
    PassedEdges11c2fa0& passedEdges;           // 08
    CrossingCallback11c2fa0* const& callback;  // 10
};
