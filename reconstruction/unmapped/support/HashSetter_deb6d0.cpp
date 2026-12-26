// Source exposure: mixed (this project's unit for 0xde9dd0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: none
// 0xdeb6d0 HashSetter_deb6d0<CountedValue_deb6d0>::Set
#include "HashSetter_deb6d0.h"

// Stores the value under the key.
template <class U>
void HashSetter_deb6d0<U>::Set(const std::uint64_t& a_key, const U& a_value)
{
    hash.Set(a_key, a_value);
}

template void HashSetter_deb6d0<CountedValue_deb6d0>::Set(const std::uint64_t&, const CountedValue_deb6d0&);
