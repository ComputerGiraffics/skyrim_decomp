// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; unmapped/support/Objea3ab0.h, unmapped/support/FreeFunction_ea43f0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionea9830.
// Functionea9830: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body follows the sibling's
// RecordReader_ea9830, RecordFields_ea9830, DecodedRecord_ea9830, reader, source, longHeader, record, fields, offset, version, mode, flags, parameters, group, index, firstValue, values, rangeA, rangeB, limits: GUESS(low); the sibling's words or names chosen here for the use
// type, flag10, flag20, flag40, flag80, option01, option02, option04, option08, option10, option20, option40, option80, swapA, swapB, leading, trailing, value0, speeds, padding, subIndex, spare, count, unk00, unk20, unk0A, unk19, unk26, unk29, RangePart_ea9830, RangeBlock_ea9830, range, limits, part: GUESS(low); names chosen here: unk names say the place, the others the use
// kFixed_ea9830, kBlock_ea9830: GUESS(low); names chosen here for the use
// data: GUESS(low) STANDIN; placeholder names
// Functionea43f0: from unmapped/support/FreeFunction_ea43f0.h, labelled there
// Functionea3ab0, Objea3ab0: from unmapped/support/Objea3ab0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_ea43f0.h"
#include "Objea3ab0.h"

// What the code uses of the reader: the version of the data.
struct RecordReader_ea9830
{
    std::uint64_t unk00[4];  // 00
    std::uint32_t unk20;     // 20
    int           version;   // 24
};

// The packed record as it stands in the data.
struct RecordFields_ea9830
{
    std::uint8_t leading[4];    // 00
    std::uint8_t type : 4;      // 04
    std::uint8_t flag10 : 1;    // 04
    std::uint8_t flag20 : 1;    // 04
    std::uint8_t flag40 : 1;    // 04
    std::uint8_t flag80 : 1;    // 04
    std::uint8_t option01 : 1;  // 05
    std::uint8_t option02 : 1;  // 05
    std::uint8_t option04 : 1;  // 05
    std::uint8_t option08 : 1;  // 05
    std::uint8_t option10 : 1;  // 05
    std::uint8_t option20 : 1;  // 05
    std::uint8_t option40 : 1;  // 05
    std::uint8_t option80 : 1;  // 05
    std::uint8_t swapA : 1;     // 06
    std::uint8_t swapB : 1;     // 06
    std::uint8_t group : 6;     // 06
    std::uint8_t trailing[2];   // 07
    Objea3ab0    value0;        // 09
    std::uint8_t mode;          // 0B
    Objea3ab0    speeds[6];     // 0C
    std::uint8_t padding[5];    // 18
    std::uint8_t subIndex : 7;  // 1D
    std::uint8_t spare : 1;     // 1D
    std::uint8_t unk19[2];      // 1E
    std::uint8_t count;         // 20
};
static_assert(sizeof(RecordFields_ea9830) == 0x21, "RecordFields_ea9830 size");

// One range of a block: its number and two twelve-bit limits packed into three bytes.
struct RangePart_ea9830
{
    std::uint8_t range;      // 00
    std::uint8_t limits[3];  // 01
};

// One of the blocks that follow the fixed part, one for each count.
struct RangeBlock_ea9830
{
    std::uint8_t     unk00;    // 00
    RangePart_ea9830 part[2];  // 01
};
static_assert(sizeof(RangeBlock_ea9830) == 9, "RangeBlock_ea9830 size");

// The record after unpacking.
struct DecodedRecord_ea9830
{
    std::uint64_t unk00;          // 00
    std::uint8_t  group;          // 08
    std::uint8_t  index;          // 09
    std::uint16_t unk0A;          // 0A
    std::uint32_t flags;          // 0C
    std::uint8_t  parameters[6];  // 10
    std::uint16_t firstValue;     // 16
    std::uint8_t  mode;           // 18
    std::uint8_t  unk19;          // 19
    std::uint16_t values[6];      // 1A
    std::uint8_t  unk26;          // 26
    std::uint8_t  rangeA;         // 27
    std::uint8_t  rangeB;         // 28
    std::uint8_t  unk29;          // 29
    std::uint16_t limits[4];      // 2A
};

// Unpacks one record of the data into the record that the game uses.
void Functionea9830(RecordReader_ea9830* reader, const std::uint8_t* source, std::uint32_t, bool longHeader, DecodedRecord_ea9830* record);
