// Source exposure: mixed (CrashLogger PDB names and layouts through GFxFontData_e1a680.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// node: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe1a680 GFxFontData::GetGlyphIndex
#include "GFxFontData_e1a680.h"

// Gives the index of the glyph for a character code, or -1 when the font has none.
std::int32_t GFxFontData::GetGlyphIndex(std::uint16_t a_charCode) const
{
    const std::uint16_t charCode = a_charCode;
    const FontCodeNode* node = codeTable.hash.Find(charCode);
    if (!node) {
        return -1;
    }
    return node->glyphIndex;
}
