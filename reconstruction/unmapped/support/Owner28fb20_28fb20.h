// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; Calendar646040.h, FreeFunction_3387c0.h and TESObjectCELL_2c4080.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_2_o2.cpp:1084
// Adapted bodies: Function28fb20, from src/f4staging/f4blk_140370000_2_o2.cpp (0x140372e30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Calendar646040, GetHoursPassed: from unmapped/support/Calendar646040.h, labelled there
// g_timer21a05d0: from unmapped/support/FreeFunction_3387c0.h, labelled there
// TESObjectCELL, isCellReset: from skyrim_shared/world/TESObjectCELL_2c4080.h, labelled there
// gDefaultEncounterZone, BGSEncounterZone, unk30: GUESS(low); main declares them under these names
// Owner28fb20, Function28fb20, Location28fb20, IsCleared, cleared, location, resetTime, lastReset, unk00, unk33, unk3C: GUESS(low)
// flags, unk44: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
#pragma once

#include <cstddef>
#include <cstdint>

#include "Calendar646040.h"
#include "FreeFunction_3387c0.h"
#include "../../skyrim_shared/world/TESObjectCELL_2c4080.h"

class BGSEncounterZone;

// The default zone; not yet defined in this repository.
extern BGSEncounterZone* gDefaultEncounterZone;  // 0x31a5728

// Partial view of the location a zone points at.
struct Location28fb20
{
    // Returns the flag byte at 0xEC.
    bool IsCleared() const { return cleared; }

    std::uint8_t unk00[0xEC];  // 00
    bool cleared;              // EC
};
static_assert(offsetof(Location28fb20, cleared) == 0xEC, "cleared flag");

class Owner28fb20
{
public:
    // True for the default zone and when unk44 is zero; false when bit 0 of flags is set; otherwise asks isCellReset.
    bool Function28fb20() const;

    std::uint8_t unk00[0x28];   // 00
    Location28fb20* location;   // 28
    std::uint8_t unk30[2];      // 30
    std::uint8_t flags;         // 32
    std::uint8_t unk33[5];      // 33
    std::uint32_t resetTime;    // 38
    std::uint8_t unk3C[8];      // 3C
    std::uint16_t unk44;        // 44
};
static_assert(offsetof(Owner28fb20, unk44) == 0x44, "word at 0x44");
