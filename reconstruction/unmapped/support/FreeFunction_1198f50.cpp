// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Function1198f50.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1198f50 Function1198f50
// CI hash: 0x1198f50 ?Function1198f50@@YAXPEAUDateTime_1198f50@@_J@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142450000_d_o2.cpp:159
// Adapted bodies: Function1198f50.
// CrashLogger names 0x1198f50 png_convert_from_time_t; kept neutral Function1198f50 because this unit writes a compact UTC date-time layout adapted from the sibling file.
#include "FreeFunction_1198f50.h"

// Fills a compact UTC date-time struct from a 64-bit Unix timestamp.
void Function1198f50(DateTime_1198f50* a_out, std::int64_t a_time)
{
    tm_1198f50* utc = _gmtime64(&a_time);
    a_out->year = static_cast<std::uint16_t>(utc->tm_year + 1900);
    a_out->month = static_cast<std::uint8_t>(utc->tm_mon + 1);
    a_out->day = static_cast<std::uint8_t>(utc->tm_mday);
    a_out->hour = static_cast<std::uint8_t>(utc->tm_hour);
    a_out->minute = static_cast<std::uint8_t>(utc->tm_min);
    a_out->second = static_cast<std::uint8_t>(utc->tm_sec);
}
