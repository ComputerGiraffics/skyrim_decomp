// Source exposure: mixed (the Fallout 4 sibling decompilation; community headers; merged units; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0), checked against the pinned image
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations, through the included headers; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_c_f4.cpp:7
// BSPathingLOSGrid::SetLOSMapFromSeenTriangles, GetTrianglesForGridCell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kTriangleNotSeen, kTriangleSeen, kTriangleUnknown, a_navMesh, a_gridCell: GUESS(low)
#pragma once

#include "BSPathingLOSGridMap_12002f0.h"
#include "BSPathingLOSGridMap_1200650.h"

// The values that a line-of-sight map keeps for a triangle.
enum : std::uint8_t
{
    kTriangleNotSeen = 0,
    kTriangleSeen = 3,
    kTriangleUnknown = 0x7F
};

// Gives the indices of the triangles that lie in one grid cell of a navmesh. guess: null when there is no such cell.
BSTArray<std::uint16_t>* GetTrianglesForGridCell(const BSNavmesh* a_navMesh, std::uint32_t a_gridCell);  // callee at 0x11e70c0
