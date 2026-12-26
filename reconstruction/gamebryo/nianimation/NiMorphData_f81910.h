// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// NiMorphData, NiMorphData::Functionf81910, unknown00, unknown08, unknown10, unknown18: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class NiMorphData
{
public:
    NiMorphData* Functionf81910();  // compared: 0xf81910

    std::uint64_t unknown00;  // 00
    std::uint64_t unknown08;  // 08
    std::uint32_t unknown10;  // 10
    std::uint64_t unknown18;  // 18
};
static_assert(sizeof(NiMorphData) == 0x20, "NiMorphData size");
static_assert(offsetof(NiMorphData, unknown10) == 0x10, "unknown10 offset");
static_assert(offsetof(NiMorphData, unknown18) == 0x18, "unknown18 offset");
