// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421b0000_5_o2.cpp:2199
// Adapted bodies: Ownerd70640::Ownerd70640, from src/f4staging/f4blk_1421b0000_5_o2.cpp (0x1421b5de0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Ownerd70640::Ownerd70640: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp
// Formatterd70640, Textd70640, Unk_00, unk00, unk08, unk18, a_text, m8, m10: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

// guess: the base every formatter shares.
class Formatterd70640
{
public:
    // Clears the two members.
    Formatterd70640() : m8(nullptr), m10(0) {}
    virtual void Unk_00();

    void*        m8;  // 08
    std::uint8_t m10;  // 10
};

// guess: a text with its length.
struct Textd70640
{
    // Keeps the text and its length, which is 0 when there is no text.
    explicit Textd70640(const char* a_text) : unk00(a_text), unk08(a_text ? std::strlen(a_text) : 0) {}

    const char* unk00;  // 00
    std::size_t unk08;  // 08
};

// guess: a formatter for a text.
class Ownerd70640 : public Formatterd70640
{
public:
    explicit Ownerd70640(const char* a_text);

    Textd70640 unk18;  // 18
};
