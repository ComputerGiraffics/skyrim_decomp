// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources, 2013 linker map names and community headers through skyrim_shared/pathfinding/AStarSearch_4eb4a0.h, labelled there).
// Code origin: the types follow the pinned image listing; the search and its functions are those of AStarSearch_4eb4a0.h.
// SPDX-License-Identifier: CC0-1.0
// BSFastNavmeshEdgeHandle: EXE_RTTI STANDIN; the image names it as the link of this search. The merged headers that declare it give BSFastNavmeshTriLocation another shape too, so they cannot stand beside AStarSearch_4eb4a0.h
// Triangle, iEdge: GUESS(low); named after the members of BSFastNavmeshTriLocation
// swap, a_left, a_right, temporary: GUESS(low); in the form of AStarSearch_4eb4a0.h
// a_finalNode, a_links, a_path, AStarSearch, BSFastNavmeshTriLocation, GetPathToNode, SwapItems, Tri: from skyrim_shared/pathfinding/AStarSearch_4eb4a0.h, labelled there
#pragma once

#include "AStarSearch_4eb4a0.h"

// One edge of a triangle of a navmesh.
struct BSFastNavmeshEdgeHandle
{
    BSFastNavmeshTriLocation::Tri Triangle;  // 00
    int                           iEdge;     // 10
};
static_assert(sizeof(BSFastNavmeshEdgeHandle) == 0x18, "BSFastNavmeshEdgeHandle size");

// Exchanges two edges as whole blocks.
inline void swap(BSFastNavmeshEdgeHandle& a_left, BSFastNavmeshEdgeHandle& a_right)
{
    std::uint64_t temporary[sizeof(BSFastNavmeshEdgeHandle) / sizeof(std::uint64_t)];
    SwapItems(&a_left, &a_right, temporary, sizeof(BSFastNavmeshEdgeHandle));
}
