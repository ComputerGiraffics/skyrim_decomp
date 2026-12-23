// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; Calendar646040.h, FreeFunction_3387c0.h and TESObjectCELL_2c4080.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_2_o2.cpp:1084
// Adapted bodies: Function28fb20, from src/f4staging/f4blk_140370000_2_o2.cpp (0x140372e30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// CI hash: 0x28fb20 ?Function28fb20@Owner28fb20@@QEBA_NXZ
// 0x28fb20 Owner28fb20::Function28fb20
#include "Owner28fb20_28fb20.h"

// True for the default zone and when unk44 is zero; false when bit 0 of flags is set; otherwise asks isCellReset.
bool Owner28fb20::Function28fb20() const
{
    if (static_cast<const void*>(this) != gDefaultEncounterZone) {
        if (flags & 1)
            return false;
        if (unk44 != 0) {
            const bool cleared = location ? location->IsCleared() : false;
            const std::uint32_t lastReset = resetTime;
            return TESObjectCELL::isCellReset(static_cast<Calendar646040*>(g_timer21a05d0)->GetHoursPassed(), lastReset, cleared);
        }
    }
    return true;
}
