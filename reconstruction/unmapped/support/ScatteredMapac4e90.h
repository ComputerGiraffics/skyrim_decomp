// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included header; the public New Vegas sibling decompilation; the public Fallout 4 sibling decompilation through the included header).
// Code origin: adapted from the merged findOrInsertKey in bshavok/hkMapBase_b71400.h, which cites the public sibling body; here with this map's own growing and hash.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatteredMapac4e90, HashOf, a_key, a_value, kHashFactor, place: GUESS(low) STANDIN
// findOrInsertKey: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through the merged bshavok/hkMapBase_b71400.h
// ScatteredMapac5af0, AddressHash, NumberHash, Pair, kEmptyKey, m_elem, m_numElems, m_hashMod, Resize: from ScatteredMapac5af0.h, labelled there
#pragma once

#include "ScatteredMapac5af0.h"

// The two kinds of hash of the merged map. Addresses drop their lowest four bits first.
template <class Hash>
std::uint32_t HashOf(std::uint64_t a_key);

template <>
inline std::uint32_t HashOf<AddressHash>(std::uint64_t a_key)
{
    return static_cast<std::uint32_t>(a_key >> 4);
}

template <>
inline std::uint32_t HashOf<NumberHash>(std::uint64_t a_key)
{
    return static_cast<std::uint32_t>(a_key);
}

// The merged map with the member that looks for an equal key before it stores one.
template <class Hash>
class ScatteredMapac4e90 : public ScatteredMapac5af0<Hash>
{
public:
    // The multiplier of the hash, 2 to the 32 divided by the golden ratio.
    static constexpr std::uint32_t kHashFactor = 0x9E3779B1;

    std::int64_t findOrInsertKey(std::uint64_t a_key, std::uint64_t a_value);  // compared: 0xac4e90 and 0xac4f50
};
static_assert(sizeof(ScatteredMapac4e90<AddressHash>) == 0x10, "ScatteredMapac4e90 size");
