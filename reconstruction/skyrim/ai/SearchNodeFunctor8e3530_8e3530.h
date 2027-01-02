// Source exposure: mixed (community headers; the public sibling momusdigital/f4_decomp through a merged header; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from merged units for GetCenter and the node lookup; the rest from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSNavmesh::GetCenter, from skyrim_shared/pathfinding/BSNavmeshRaycast.h, which adapted it from the sibling below; OpenNode, from the merged unit unmapped/support/FreeFunction_8e1eb0.cpp (CC0-1.0); the constructors and operators of NiPoint3, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp (MIT) through gamebryo/nimain/NiPoint3_2dfa60.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_c_o2.cpp:268 (BSNavmesh::GetCenter, by way of skyrim_shared/pathfinding/BSNavmeshRaycast.h; CC0-1.0)
// BSNavmesh, vertices, triangles: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// GetCenter, BSFastNavmeshTriHandle, BSFastNavmeshEdgeHandle, BSFastNavmeshEdgeLocation, navmesh, triangle, edge: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by way of skyrim_shared/pathfinding/BSNavmeshRaycast.h
// BSFastNavmeshTriLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name as in merged search units
// Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged tables
// BSNavmeshEdgeExtraInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// SearchNodeFunctor8e3530, location, Function11df7f0, a_triIndex, a_edgeIndex, a_outV0, a_outV1, Slot00, Function01: GUESS(low)
// SearchNodeTable8e3530, Entry, key, value, Slot01, Slot02, Slot03, Function04, capacity, sentinel, entries, unk08, unk18, unk50, unk60, OpenNode, MoveToward, HashKeyce25f0, Function11fb320: GUESS(low)
// table, node, start, goal, a_from, a_to, a_info, a_table, a_position, a_parent, a_cost, a_point, a_goal, a_fraction, a_first, a_second, a_start, a_hash, a_key, a_triangle, corners, first, second, third, step, result, packed, hash, entry, point, centre, position, g_zeroPoint331c458, g_float20a3cd0, g_float20a3d00: GUESS(low)
// BSNavmeshTriangle: CRASHLOGGER_PDB(59818@2026.10.24); from the included header
// NiPoint3, x, y, z: from gamebryo/nimain/NiPoint3_2dfa60.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141110000_2_f2_mnipoint3ops-nipoint3.cpp:96 resembles BSNavmesh::GetCenter (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../../generated/crashlogger_pdb/types/BSNavmeshTriangle.h"

// The walkable surface of a cell. Partial view.
class BSNavmesh
{
public:
    virtual void          Slot00();      // 00
    virtual std::uint32_t Function01();  // 01

    // Gives the two ends of an edge.
    bool Function11df7f0(std::uint16_t a_triIndex, std::int32_t a_edgeIndex, NiPoint3& a_outV0, NiPoint3& a_outV1) const;  // callee at 0x11df7f0

    // The centre of a triangle.
    NiPoint3 GetCenter(std::uint16_t a_triangle) const
    {
        const BSNavmeshTriangle& corners = triangles[a_triangle];
        const NiPoint3&          first = vertices[corners.vertices[0]];
        const NiPoint3&          second = vertices[corners.vertices[1]];
        const NiPoint3&          third = vertices[corners.vertices[2]];
        return (first + second + third) * 0.333333f;  // one third, as the sibling writes it
    }

    std::uint8_t       unk08[8];   // 08
    NiPoint3*          vertices;   // 10
    std::uint8_t       unk18[16];  // 18
    BSNavmeshTriangle* triangles;  // 28
};

// A triangle of a navmesh.
struct BSFastNavmeshTriHandle
{
    BSNavmesh*    navmesh;   // 00
    std::uint16_t triangle;  // 08
};

// One of the three edges of a triangle.
struct BSFastNavmeshEdgeHandle : BSFastNavmeshTriHandle
{
    int edge;  // 10
};

// A triangle and a point in it.
struct BSFastNavmeshTriLocation : BSFastNavmeshTriHandle
{
    NiPoint3 location;  // 10
};

// An edge and a point on it.
struct BSFastNavmeshEdgeLocation : BSFastNavmeshEdgeHandle
{
    NiPoint3 location;  // 18
};

struct BSNavmeshEdgeExtraInfo;

// The nodes of a path search by their keys. Partial view.
struct SearchNodeTable8e3530
{
    struct Entry
    {
        std::uint64_t key;    // 00
        void*         value;  // 08
        Entry*        next;   // 10
    };

    virtual void  Slot00() = 0;  // 00
    virtual void  Slot01() = 0;  // 01
    virtual void  Slot02() = 0;  // 02
    virtual void  Slot03() = 0;  // 03
    virtual void* Function04(const BSFastNavmeshTriLocation* a_position, const BSFastNavmeshEdgeLocation* a_from, void* a_parent, float a_cost) = 0;  // 04

    std::uint8_t  unk08[0x44];  // 08
    std::uint32_t capacity;     // 4C
    std::uint8_t  unk50[8];     // 50
    Entry*        sentinel;     // 58
    std::uint8_t  unk60[8];     // 60
    Entry*        entries;      // 68
};

// Moves a point a fraction of the way to another one.
inline void MoveToward(NiPoint3& a_point, const NiPoint3& a_goal, float a_fraction)
{
    const NiPoint3 step = (a_goal - a_point) * a_fraction;
    a_point.x += step.x;
    a_point.y += step.y;
    a_point.z += step.z;
}

void HashKeyce25f0(std::uint32_t& a_hash, std::uint64_t a_key);  // callee at 0xce25f0

// Opens the node for a position, or else finds the one that is there already.
inline void* OpenNode(SearchNodeTable8e3530* a_table, const BSFastNavmeshTriLocation& a_position, const BSFastNavmeshEdgeLocation& a_from, void* a_parent, float a_cost)
{
    if (void* const result = a_table->Function04(&a_position, &a_from, a_parent, a_cost)) {
        return result;
    }

    const std::uint64_t packed = a_position.triangle | (a_position.navmesh->Function01() << 16);
    void*               value = nullptr;
    std::uint32_t       hash;
    HashKeyce25f0(hash, packed);
    if (a_table->entries) {
        SearchNodeTable8e3530::Entry* entry = &a_table->entries[hash & (a_table->capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == packed) {
                    value = entry->value;
                    break;
                }
                entry = entry->next;
            } while (entry != a_table->sentinel);
        }
    }
    return value;
}

bool Function11fb320(const NiPoint3& a_first, const NiPoint3& a_second, const NiPoint3& a_start, const NiPoint3& a_goal, NiPoint3& a_point);  // callee at 0x11fb320

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458
extern float          g_float20a3cd0;      // data at 0x20a3cd0
extern float          g_float20a3d00;      // data at 0x20a3d00

// A traversal functor of a path search: the ray hands it each edge before crossing.
class SearchNodeFunctor8e3530
{
public:
    bool operator()(const BSFastNavmeshEdgeLocation& a_from, const BSFastNavmeshEdgeHandle& a_to, const BSNavmeshEdgeExtraInfo* a_info);

    SearchNodeTable8e3530*    table;   // 00
    void*                     node;    // 08
    BSFastNavmeshTriLocation* start;   // 10
    BSFastNavmeshTriLocation* goal;    // 18
    int                       edge;    // 20
};
