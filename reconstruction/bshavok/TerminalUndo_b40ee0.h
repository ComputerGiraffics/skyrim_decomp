// Source exposure: mixed (the image's run-time type information for the class next to the function; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TerminalUndo_b40ee0: STANDIN GUESS(low); presumably hkpRemoveTerminalsMoppModifier2, whose functions stand next to this one
// hkpMoppCode_b40ee0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view of hkpMoppCode, whose merged declarations do not name the code bytes
// hkpMoppCode_b40ee0::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); an array there, its pointer here
// RestoreCode, SavedByte, value, offset, savedBytes, savedByteCount, a_code: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The bytes of a bounding volume tree.
class hkpMoppCode_b40ee0
{
public:
    std::uint8_t  unk00[0x20];  // 00
    std::uint8_t* data;         // 20
};
static_assert(offsetof(hkpMoppCode_b40ee0, data) == 0x20, "hkpMoppCode_b40ee0::data offset");

// Remembers bytes of the code that were changed.
class TerminalUndo_b40ee0
{
public:
    // A byte and its place in the code.
    struct SavedByte
    {
        std::uint32_t value : 8;
        std::uint32_t offset : 24;
    };
    static_assert(sizeof(SavedByte) == 0x4, "TerminalUndo_b40ee0::SavedByte size");

    // Writes the bytes back to their places.
    void RestoreCode(hkpMoppCode_b40ee0* a_code) const;  // compared: 0xb40ee0

    std::uint8_t unk00[0x18];     // 00
    SavedByte*   savedBytes;      // 18
    std::int32_t savedByteCount;  // 20
};
static_assert(offsetof(TerminalUndo_b40ee0, savedBytes) == 0x18, "TerminalUndo_b40ee0::savedBytes offset");
