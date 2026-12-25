// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations of bshavok/hkMatrix3f_aab170.h, named there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function10f9eb0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10f9eb0 Function10f9eb0
// CI hash: 0x10f9eb0 ?Function10f9eb0@@YAPEAUVertex_10f9eb0@@PEAUVertexList_10f9eb0@@AEBU1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141960000_5_o2.cpp:879
// Adapted bodies: Function10f9eb0, from src/f4staging/f4blk_141960000_5_o2.cpp (0x1419659c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_10f9eb0.h"

// Takes a free slot from the pool, making a new pool when there is none, copies the value into it and puts it at the head of the used list.
Vertex_10f9eb0* Function10f9eb0(VertexList_10f9eb0* a_object, const Vertex_10f9eb0& value)
{
    Pool_10f9eb0* pool = a_object->m_allocator.m_pool;
    if (pool == nullptr || pool->m_free == nullptr) {
        pool = a_object->m_allocator.allocateNewPool();
    }
    Block_10f9eb0* block = pool->m_free;
    pool->m_free = reinterpret_cast<Block_10f9eb0*>(block->m_vertex.m_next);
    block->m_owner = pool;
    ++pool->m_used;
    Vertex_10f9eb0* vertex = &block->m_vertex;
    vertex->m_source = value.m_source;
    vertex->m_position = value.m_position;
    vertex->m_frame = value.m_frame;
    vertex->m_refs = value.m_refs;
    vertex->m_tag = value.m_tag;
    vertex->m_prev = nullptr;
    vertex->m_next = a_object->m_used;
    if (a_object->m_used != nullptr) {
        a_object->m_used->m_prev = vertex;
    }
    ++a_object->m_numUsed;
    a_object->m_used = vertex;
    return vertex;
}
