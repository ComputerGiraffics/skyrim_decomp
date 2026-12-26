// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing; a sibling name by way of a merged header).
// Code origin: original reconstruction from the pinned image listing.
// Setting, Setting::Data, Setting::data, Setting::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; a partial view
// Setting::DataSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name bsmain/RegSettingCollection_ffae90.h gives this function
// text, unk00, size: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

// A named value; the first letter of the name tells its type.
class Setting
{
public:
    virtual ~Setting();  // 00

    std::uint32_t DataSize() const;  // compared: 0xfc2530

    union Data
    {
        const char*   text;
        std::uint64_t unk00;
    };

    Data        data;  // 08
    const char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");
