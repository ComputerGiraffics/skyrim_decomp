// Source exposure: mixed (community headers, CrashLogger PDB names and layouts through GFxFontData_e1a680.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// node: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe1a680 GFxFontData::GetGlyphIndex
#include "GFxFontData_e1a680.h"

// Gives the index of the glyph for a character code, or -1 when the font has none.
std::int32_t GFxFontData::GetGlyphIndex(std::uint16_t a_charCode) const
{
    const FontCodeNode* node = codeTable.hash.Find(a_charCode);
    if (!node) {
        return -1;
    }
    return node->glyphIndex;
}
