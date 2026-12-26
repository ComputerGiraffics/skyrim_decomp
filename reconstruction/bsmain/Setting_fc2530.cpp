// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing; a sibling name by way of a merged header).
// Code origin: original reconstruction from the pinned image listing.
// 0xfc2530 Setting::DataSize
// CI hash: 0xfc2530 ?DataSize@Setting@@QEBAIXZ
// Adapted bodies: none.
#include "Setting_fc2530.h"

// Gives the number of bytes the value takes, for a text with its terminator; zero for a type it does not know.
std::uint32_t Setting::DataSize() const
{
    std::uint32_t size = 0;
    if (name) {
        switch (*name) {
        case 'b':
        case 'c':
        case 'h':
            size = 1;
            break;
        case 'a':
        case 'f':
        case 'i':
        case 'r':
        case 'u':
            size = 4;
            break;
        case 'S':
        case 's':
            if (data.text) {
                size = static_cast<std::uint32_t>(std::strlen(data.text)) + 1;
            }
            break;
        }
    }
    return size;
}
