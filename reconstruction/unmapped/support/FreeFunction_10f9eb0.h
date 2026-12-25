// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations of bshavok/hkMatrix3f_aab170.h, named there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function10f9eb0.
// m_pool, Function10f9eb0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling named in the .cpp
// value, vertex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// hkVector4f_10f9eb0: GUESS(low) STANDIN; partial view of hkVector4f (bshavok/hkMatrix3f_aab170.h), only what the code uses is declared
// Pool_10f9eb0::m_free, Pool_10f9eb0::m_used, Frame_10f9eb0::m_normal, Frame_10f9eb0::m_data, Vertex_10f9eb0::m_refs, Vertex_10f9eb0::m_tag: OBSERVED; places read from the pinned image, not taken from the file named in the .cpp; read there too: the size of Vertex_10f9eb0
// m_free, m_numUsed, m_used, m_allocator, m_tag, m_refs, m_data, m_normal, m_position, m_source, m_prev, m_next, allocateNewPool, VertexList_10f9eb0, Pool_10f9eb0, PoolAllocator_10f9eb0, Vertex_10f9eb0, Triple_10f9eb0, Frame_10f9eb0, m_frame, Block_10f9eb0, m_vertex, m_owner, a_object, unk00, unk1008: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// unk68, pool, block: GUESS(low); names chosen here
#pragma once

#include <cstddef>
#include <cstdint>

// Sixteen bytes copied as one value.
struct hkVector4f_10f9eb0
{
    float unk00[4];  // 00
};
static_assert(sizeof(hkVector4f_10f9eb0) == 0x10, "hkVector4f_10f9eb0 size");

// Twenty-four bytes copied as one value.
struct Triple_10f9eb0
{
    double unk00[3];  // 00
};
static_assert(sizeof(Triple_10f9eb0) == 0x18, "Triple_10f9eb0 size");

// Two sixteen-byte values copied together.
struct Frame_10f9eb0
{
    hkVector4f_10f9eb0 m_normal;  // 00
    hkVector4f_10f9eb0 m_data;    // 10
};

// A list vertex: its two links, the values copied into it and two counts.
struct Vertex_10f9eb0
{
    Vertex_10f9eb0*    m_next;      // 00
    Vertex_10f9eb0*    m_prev;      // 08
    Triple_10f9eb0     m_source;    // 10
    Triple_10f9eb0     m_position;  // 28
    Frame_10f9eb0      m_frame;     // 40
    int                m_refs;      // 60
    int                m_tag;       // 64
};
static_assert(sizeof(Vertex_10f9eb0) == 0x68, "Vertex_10f9eb0 size");

struct Pool_10f9eb0;

// One pool slot: the vertex, then the pool that owns the slot.
struct Block_10f9eb0
{
    Vertex_10f9eb0 m_vertex;  // 00
    std::uint64_t  unk68;     // 68
    Pool_10f9eb0*  m_owner;   // 70
};
static_assert(offsetof(Block_10f9eb0, m_owner) == 0x70, "Block_10f9eb0::m_owner offset");

// A pool of slots: the free list and the number in use; the unknown members only keep the places.
struct Pool_10f9eb0
{
    std::uint64_t  unk00[512];  // 00
    Block_10f9eb0* m_free;      // 1000
    std::uint64_t  unk1008[2];  // 1008
    int            m_used;      // 1018
};

// The holder of the current pool.
struct PoolAllocator_10f9eb0
{
    // Not reconstructed here; guess: makes a new pool and returns it.
    Pool_10f9eb0* allocateNewPool();  // callee at 0x10f9f70

    Pool_10f9eb0* m_pool;  // 00
};
static_assert(sizeof(PoolAllocator_10f9eb0) == 0x8, "PoolAllocator_10f9eb0 size");

// The list of vertices in use, with the pool they come from.
struct VertexList_10f9eb0
{
    PoolAllocator_10f9eb0 m_allocator;  // 00
    Vertex_10f9eb0*       m_used;       // 08
    int                   m_numUsed;    // 10
};

// Takes a free slot from the pool, making a new pool when there is none, copies the value into it and puts it at the head of the used list.
Vertex_10f9eb0* Function10f9eb0(VertexList_10f9eb0* a_object, const Vertex_10f9eb0& value);
