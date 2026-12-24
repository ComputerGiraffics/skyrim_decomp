// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; thirdparty/scaleform/LoadTaskData_d827e0.h and thirdparty/scaleform/ResourceBinding_d80f00.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Ownerd7da90, Ownerd7da90::Functiond7da90, unkD4, lock, table, type, resource, first, second, Calleed7a450, a_table, a_heapAddr, a_key, a_hash, a_id, a_resource, unk00, unkD8, locked, handle, key: GUESS(low)
// HandleNoded7da90, NodeRefd7da90: GUESS(low)
// hash: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GLock, Lock, Unlock: from thirdparty/scaleform/LoadTaskData_d827e0.h, labelled there
// ResourceBase, AddRef, Release: from thirdparty/scaleform/ResourceBinding_d80f00.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/LoadTaskData_d827e0.h"
#include "../../thirdparty/scaleform/ResourceBinding_d80f00.h"

// A handle that holds one reference when its type is zero.
struct HandleNoded7da90
{
    // Releases the resource when the handle still holds it.
    ~HandleNoded7da90()
    {
        if (type == 0 && resource != nullptr) {
            resource->Release();
        }
    }

    std::int32_t  type;      // 00
    ResourceBase* resource;  // 08
};

// The key and value handed to the table.
struct NodeRefd7da90
{
    const std::uint32_t* first;   // 00
    HandleNoded7da90*    second;  // 08
};

// Not reconstructed here; guess: adds an entry to a hash table.
void Calleed7a450(void* a_table, void* a_heapAddr, const NodeRefd7da90* a_key, std::uint64_t a_hash);

class Ownerd7da90
{
public:
    // guess: adds the resource under the id to the table, keeping a reference to it meanwhile and holding the lock
    // when unkD4 is below two.
    void Functiond7da90(const std::uint32_t* a_id, ResourceBase* a_resource);  // compared: 0xd7da90

    std::uint8_t unk00[0xD4];  // 00
    std::int32_t unkD4;        // D4
    std::uint8_t unkD8[0x60];  // D8
    GLock        lock;         // 138
    std::uint8_t table;        // 160, start of the table; only its address is used, its size is not known
};
static_assert(offsetof(Ownerd7da90, unkD4) == 0xD4, "unkD4 offset");
static_assert(offsetof(Ownerd7da90, lock) == 0x138, "lock offset");
static_assert(offsetof(Ownerd7da90, table) == 0x160, "table offset");
