// Source exposure: mixed (sibling source: names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_b_o2.cpp:7
// Adapted bodies: SetColor, from src/f4staging/f4blk_142110000_b_o2.cpp (0x14211bb10) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Owner1179a10::Function1179a10, Color1179a10::r, Color1179a10::g, Color1179a10::b, Color1179a10::a, TextData1179a10::color, TextData1179a10::drawText, SetColor, channels, halves, value, alpha, blue, green, red, packed: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Owner1179a10, Color1179a10, Packed1179a10, Bytes1179a10, TextColor1179a10, DrawText1179a10, TextData1179a10, TextData1179a10::unk00, TextData1179a10::unk3C, g_defaultColor20d30b8, kByteToUnit, kUnitToByte, kWholeText: GUESS(low)
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, raw, a_red, a_green, a_blue, a_alpha, a_other, a_color, a_begin, a_end, a_text: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The factor between a color byte and a color value.
constexpr float kByteToUnit = 1.0f / 255.0f;
// The factor between a color value and a color byte.
constexpr float kUnitToByte = 255.0f;
// An end position that reaches past every text.
constexpr std::size_t kWholeText = static_cast<std::size_t>(-1);

// A color as four values.
struct Color1179a10
{
    // Stores the four values.
    Color1179a10(float a_red, float a_green, float a_blue, float a_alpha) : r(a_red), g(a_green), b(a_blue), a(a_alpha) {}

    float r;  // 00
    float g;  // 04
    float b;  // 08
    float a;  // 0C
};

// A color stored as four bytes, readable as halves or as a whole.
union Packed1179a10
{
    struct Bytes1179a10
    {
        std::uint8_t alpha;  // 00
        std::uint8_t blue;   // 01
        std::uint8_t green;  // 02
        std::uint8_t red;    // 03
    } channels;
    std::uint16_t halves[2];
    std::uint32_t value;
};

// The color used when none is given; not yet defined in this repository.
extern "C" const Packed1179a10 g_defaultColor20d30b8;

// The packed color passed to the text object.
class TextColor1179a10
{
public:
    // Stores the four bytes.
    TextColor1179a10(unsigned int a_red, unsigned int a_green, unsigned int a_blue, unsigned int a_alpha)
    {
        channels.red = static_cast<std::uint8_t>(a_red);
        channels.green = static_cast<std::uint8_t>(a_green);
        channels.blue = static_cast<std::uint8_t>(a_blue);
        channels.alpha = static_cast<std::uint8_t>(a_alpha);
    }

    // Copies the packed value.
    TextColor1179a10(const TextColor1179a10& a_other) : raw(a_other.raw) {}

private:
    union
    {
        std::uint32_t raw;
        struct
        {
            std::uint8_t blue;
            std::uint8_t green;
            std::uint8_t red;
            std::uint8_t alpha;
        } channels;
    };
};

// guess: the text object; only the color setter is used.
class DrawText1179a10
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    // Not reconstructed here; guess: colors the text between the two positions.
    virtual void SetColor(TextColor1179a10 a_color, std::size_t a_begin, std::size_t a_end);  // 09
};

// The data of one text: its color and its text object.
struct TextData1179a10
{
    std::uint8_t     unk00[0x2C];  // 00
    Color1179a10     color;        // 2C
    std::uint32_t    unk3C;        // 3C
    DrawText1179a10* drawText;     // 40
};
static_assert(offsetof(TextData1179a10, color) == 0x2C, "color at 0x2C");
static_assert(offsetof(TextData1179a10, drawText) == 0x40, "text object at 0x40");

// guess: holds the function that colors a text.
class Owner1179a10
{
public:
    // Takes the given color, or the default one when there is none, and applies it to the whole text.
    static void Function1179a10(TextData1179a10& a_text, const Color1179a10* a_color);  // compared: 0x1179a10
};
