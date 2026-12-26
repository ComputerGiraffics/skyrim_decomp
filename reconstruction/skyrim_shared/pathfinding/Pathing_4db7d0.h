// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Pathing: EXE_RTTI
// Pathing::Function4db7d0, Pathing::Function1e5860, g_pathing31df208, a_value: GUESS(low)
// TESForm: EXE_RTTI
#pragma once

#include <cstdint>

class TESForm;

class Pathing
{
public:
    static TESForm* Function1e5860(std::uint32_t a_value);  // callee at 0x1e5860; looks a form up by its ID
    TESForm*        Function4db7d0(std::uint32_t a_value);  // compared: 0x4db7d0
};

extern Pathing* g_pathing31df208;  // rva: 0x31df208
