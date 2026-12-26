// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Function1198f50, tm_1198f50, year, month, day, hour, minute, second: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// DateTime_1198f50: GUESS(low); converts a 64-bit Unix timestamp to a compact UTC date-time struct
#pragma once

#include <cstdint>

struct tm_1198f50
{
    int tm_sec;    // 00
    int tm_min;    // 04
    int tm_hour;   // 08
    int tm_mday;   // 0c
    int tm_mon;    // 10
    int tm_year;   // 14
    int tm_wday;   // 18
    int tm_yday;   // 1c
    int tm_isdst;  // 20
};

extern "C" tm_1198f50* __cdecl _gmtime64(const std::int64_t* a_time);  // external: 0x15a9b82

struct DateTime_1198f50
{
    std::uint16_t year;    // 00
    std::uint8_t month;    // 02
    std::uint8_t day;      // 03
    std::uint8_t hour;     // 04
    std::uint8_t minute;   // 05
    std::uint8_t second;   // 06
};

void Function1198f50(DateTime_1198f50* a_out, std::int64_t a_time);
