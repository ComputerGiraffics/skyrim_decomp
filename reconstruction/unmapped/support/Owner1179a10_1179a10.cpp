// Source exposure: mixed (sibling source: names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_b_o2.cpp:7
// Adapted bodies: <SetColor>, from src/f4staging/f4blk_142110000_b_o2.cpp (0x14211bb10) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1179a10 Owner1179a10::Function1179a10
// CI hash: 0x1179a10 ?Function1179a10@Owner1179a10@@SAXAEAUTextData1179a10@@PEBUColor1179a10@@@Z
#include "Owner1179a10_1179a10.h"

// Takes the given color, or the default one when there is none, and applies it to the whole text.
void Owner1179a10::Function1179a10(TextData1179a10& a_text, const Color1179a10* a_color)
{
    if (a_color) {
        a_text.color = *a_color;
    } else {
        a_text.color = Color1179a10(static_cast<int>(g_defaultColor20d30b8.channels.red) * kByteToUnit,
                                    static_cast<unsigned short>(g_defaultColor20d30b8.halves[1] & 0xFF) * kByteToUnit,
                                    static_cast<int>(g_defaultColor20d30b8.channels.blue) * kByteToUnit,
                                    static_cast<float>(g_defaultColor20d30b8.value & 0xFF) * kByteToUnit);
    }
    const TextColor1179a10 packed(static_cast<int>(a_text.color.r * kUnitToByte),
                                  static_cast<int>(a_text.color.g * kUnitToByte),
                                  static_cast<int>(a_text.color.b * kUnitToByte),
                                  static_cast<int>(a_text.color.a * kUnitToByte));
    a_text.drawText->SetColor(packed, 0, kWholeText);
}
