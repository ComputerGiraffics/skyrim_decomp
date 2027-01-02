// Source exposure: binary-analysis (the pinned image listing and shared project declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13449c0 ConstructPeerHub
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
#include "FreeFunction_13449c0.h"
#include <new>

void ConstructPeerHub(PeerHub_13e3ae0* storage, const AddressTable_13e3ae0& table,
    const std::uint32_t& count, const std::uint64_t& id, const bool& enabled,
    const std::uint64_t& first, const std::uint64_t& second)
{
    ::new (storage) PeerHub_13e3ae0(&table, count, id, enabled, &first, &second);
}
