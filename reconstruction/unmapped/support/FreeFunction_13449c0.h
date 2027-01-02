// Source exposure: binary-analysis (the pinned image listing and shared project declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PeerHub_13e3ae0 and AddressTable_13e3ae0 from FreeFunction_13e3ae0.h.
// ConstructPeerHub, storage, table, count, id, enabled, first, second: GUESS(low)
#pragma once

#include "FreeFunction_13e3ae0.h"

void ConstructPeerHub(PeerHub_13e3ae0* storage, const AddressTable_13e3ae0& table,
    const std::uint32_t& count, const std::uint64_t& id, const bool& enabled,
    const std::uint64_t& first, const std::uint64_t& second);  // compared: 0x13449c0
