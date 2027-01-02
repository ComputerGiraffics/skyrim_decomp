// Source exposure: mixed (the Fallout 4 sibling decompilation; community headers; merged units; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0), checked against the pinned image
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations, through the included headers; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x12014f0 BSPathingLOSGrid::SetLOSMapFromSeenTriangles
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_c_f4.cpp:7
// Adapted bodies: BSPathingLOSGrid::SetLOSMapFromSeenTriangles
#include "BSPathingLOSGrid_12014f0.h"

// Writes what the cells of this grid have seen into a line-of-sight map, which keeps one value for each triangle of a navmesh.
// A cell is skipped if its navmesh is not in the map or not loaded, or has no triangles there. Always returns true.
// compared: 0x12014f0
bool BSPathingLOSGrid::SetLOSMapFromSeenTriangles(const BSTSmartPointer<BSPathingLOSMap>& a_losMap)
{
    for (std::uint32_t i = 0; i < cells.size(); ++i) {
        BSPathingLOSGridCell* cell = cells[i];
        std::uint8_t* visibility = a_losMap->GetArrayForNavMesh(cell->navmeshInfo->navMeshID);
        if (!visibility) {
            continue;
        }

        BSTSmartPointer<BSNavmesh> navMesh;
        if (!cell->navmeshInfo->GetNavMesh(navMesh)) {
            continue;
        }

        BSTArray<std::uint16_t>* triangles = GetTrianglesForGridCell(navMesh.get(), cell->gridCell);
        if (!triangles) {
            continue;
        }

        const std::uint32_t seenCount = cell->seenTriangles.size();
        if (seenCount != 0) {
            // Only as many values as both lists cover are copied. guess: both are in the same order.
            const std::uint32_t triangleCount = triangles->size();
            const std::uint32_t count = seenCount < triangleCount ? seenCount : triangleCount;
            for (std::uint32_t j = 0; j < count; ++j) {
                visibility[(*triangles)[j]] = cell->seenTriangles[j];
            }
        } else if (cell->allSeen) {
            for (std::uint32_t j = 0; j < triangles->size(); ++j) {
                visibility[(*triangles)[j]] = kTriangleSeen;
            }
        } else {
            // Nothing was seen; a value that another cell wrote for a shared triangle stays.
            for (std::uint32_t j = 0; j < triangles->size(); ++j) {
                const std::uint16_t triangle = (*triangles)[j];
                if (visibility[triangle] == kTriangleUnknown) {
                    visibility[triangle] = kTriangleNotSeen;
                }
            }
        }
    }
    return true;
}
