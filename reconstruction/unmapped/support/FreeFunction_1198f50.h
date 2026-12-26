// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Function1198f50, tm, year, month, day, hour, minute, second: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Function1198f50, DateTime_1198f50: GUESS(low); converts a 64-bit Unix timestamp to a compact UTC date-time struct
#pragma once

#include <cstdint>

struct tm_1198f50
{
    int tm_sec;
    int tm_min;
    int tm_hour;
    int tm_mday;
    int tm_mon;
    int tm_year;
    int tm_wday;
    int tm_yday;
    int tm_isdst;
};

extern "C" tm_1198f50* __cdecl _gmtime64(const std::int64_t* a_time);  // external: 0x15a9b82

struct DateTime_1198f50
{
    std::uint16_t year;
    std::uint8_t month;
    std::uint8_t day;
    std::uint8_t hour;
    std::uint8_t minute;
    std::uint8_t second;
};

void Function1198f50(DateTime_1198f50* a_out, std::int64_t a_time);
