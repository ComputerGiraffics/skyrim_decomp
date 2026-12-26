// Source exposure: mixed (this project's unit for 0xde9dd0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// CountedObject_deb6d0, CountedValue_deb6d0, NodeRef_deb6d0, SetView_deb6d0, HashSetter_deb6d0: GUESS(low) STANDIN
// AddRef, Release, a_other, object, U, a_first, a_second, first, second, Base, NodeRef, Set, a_key, a_value, hash, added, index, table, sizeMask, node, value, Add, a_owner, a_node, a_hash: GUESS(low)
// GHashNode, GFixedSizeHash, GHashSetBase_de9b70, UPInt, SPInt, FindIndexCore, GetEntry, Entry: from the included headers, labelled there
#pragma once

#include "thirdparty/scaleform/GHash_de9b70.h"

#include <cstdint>

// A counted object that a map keeps.
class CountedObject_deb6d0
{
public:
    void AddRef();   // callee at 0xcf31e0
    void Release();  // callee at 0xcf3250
};

// Holds one user of a counted object.
struct CountedValue_deb6d0
{
    // The new object gets its user before the old one loses its own.
    CountedValue_deb6d0& operator=(const CountedValue_deb6d0& a_other)
    {
        if (a_other.object) {
            a_other.object->AddRef();
        }
        if (object) {
            object->Release();
        }
        object = a_other.object;
        return *this;
    }

    CountedObject_deb6d0* object;  // 00
};

// A key and a value that are still elsewhere.
template <class C, class U>
struct NodeRef_deb6d0
{
    NodeRef_deb6d0(const C& a_first, const U& a_second) : first(a_first), second(a_second) {}

    const C& first;   // 00
    const U& second;  // 08
};

// The set of the merged header with the function that puts something in.
template <class C, class U>
class SetView_deb6d0 : public GHashSetBase_de9b70<GHashNode<C, U>, GFixedSizeHash<C>>
{
public:
    using Base = GHashSetBase_de9b70<GHashNode<C, U>, GFixedSizeHash<C>>;
    using NodeRef = NodeRef_deb6d0<C, U>;

    // Replaces what the key has, or adds the key.
    void Set(const C& a_key, const U& a_value)
    {
        const UPInt hash = GFixedSizeHash<C>()(a_key);
        const NodeRef added(a_key, a_value);
        SPInt       index = -1;
        if (this->table) {
            index = this->FindIndexCore(a_key, hash & this->table->sizeMask);
        }
        if (index >= 0) {
            GHashNode<C, U>& node = const_cast<typename Base::Entry&>(this->GetEntry(index)).value;
            node.first = a_key;
            node.second = a_value;
        } else {
            Add(this, added, hash);
        }
    }

    void Add(const void* a_owner, const NodeRef& a_node, UPInt a_hash);  // callee at 0xde6a70
};

// A map from pairs of 32-bit numbers, as the merged Map_de9b70, with the function that stores a value.
template <class U>
class HashSetter_deb6d0
{
public:
    void Set(const std::uint64_t& a_key, const U& a_value);  // compared: 0xdeb6d0

    SetView_deb6d0<std::uint64_t, U> hash;  // 00
};
