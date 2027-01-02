// Source exposure: mixed (the pinned image and the local shader setup code).
// Code origin: pass selection from the matching shader setup in FreeFunction_152dcd0.cpp.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x152e510 GetBloodPass_152dcd0
// Adapted bodies: GetBloodPass_152dcd0 from reconstruction/unmapped/support/FreeFunction_152dcd0.cpp (GPL-3.0-or-later).
#include "FreeFunction_152e510.h"

std::uint32_t GetBloodPass_152dcd0(std::uint32_t a_technique)
{
    std::uint32_t pass = 0;
    switch (a_technique) {
    case 0x5c006073u:
        pass = 1;
        break;
    case 0x5c006074u:
        pass = 0;
        break;
    }
    return pass;
}
