// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; FreeFunction_ea9830.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionea9830.
// Functionea9830: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body follows the sibling's
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast.json
// 0xea9830 Functionea9830
// CI hash: 0xea9830 ?Functionea9830@@YAXPEAURecordReader_ea9830@@PEBEI_NPEAUDecodedRecord_ea9830@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_c_o2.cpp:115
// Adapted bodies: Functionea9830, from src/f4staging/f4blk_141b30000_c_o2.cpp (0x141b3c1f0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_ea9830.h"

// Unpacks one record: its flags, its values and the ranges behind the variable part.
void Functionea9830(RecordReader_ea9830* reader, const std::uint8_t* source, std::uint32_t, bool longHeader, DecodedRecord_ea9830* record)
{
    const std::uint8_t* data = source + 1 + static_cast<std::size_t>(longHeader) * 2;
    const RecordFields_ea9830* fields = reinterpret_cast<const RecordFields_ea9830*>(data);
    switch (static_cast<std::uint32_t>(fields->type)) {
    case 0:
        record->flags |= 0x10;
        break;
    case 1:
        record->flags |= 0x30;
        break;
    case 2:
        record->flags |= 0x20;
        break;
    case 3:
        record->flags |= 0x60;
        break;
    case 4:
        record->flags |= 0x40;
        break;
    case 5:
        record->flags = 0xc0;
        break;
    case 6:
        record->flags = 0x80;
        break;
    case 7:
        record->flags = 0x90;
        break;
    }
    if (fields->flag10) {
        record->flags |= 0x8000;
    }
    if (fields->flag20) {
        record->flags |= 0x4000;
    }
    if (fields->flag40) {
        record->flags |= 0x2000;
    }
    // NOTE: original tests flag80, and option80 below, as the sign of their byte.
    if (static_cast<std::int8_t>(data[4]) < 0) {
        record->flags |= 0x1000;
    }
    if (fields->option01) {
        record->flags |= 0x400;
    }
    if (fields->option02) {
        record->flags |= 0x800;
    }
    if (fields->option04) {
        record->flags |= 0x100;
    }
    if (fields->option08) {
        record->flags |= 0x200;
    }
    if (fields->option10) {
        record->flags |= 0x1;
    }
    if (fields->option20) {
        record->flags |= 0x8;
    }
    if (fields->option40) {
        record->flags |= 0x2;
    }
    if (static_cast<std::int8_t>(data[5]) < 0) {
        record->flags |= 0x4;
    }
    if (reader->version > 17) {
        if (fields->swapB) {
            record->flags |= 0x100000;
        }
        if (fields->swapA) {
            record->flags |= 0x10000;
        }
    } else {
        if (fields->swapA) {
            record->flags |= 0x100000;
        }
        if (fields->swapB) {
            record->flags |= 0x10000;
        }
    }
    record->parameters[0] = fields->leading[0];
    record->parameters[1] = fields->leading[1];
    record->parameters[2] = fields->leading[2];
    record->parameters[3] = fields->leading[3];
    record->parameters[4] = fields->trailing[0];
    record->parameters[5] = fields->trailing[1];
    record->group = fields->group;
    record->index = fields->subIndex;
    record->firstValue = fields->value0.Functionea3ab0();
    record->values[0] = fields->speeds[0].Functionea3ab0();
    record->values[1] = fields->speeds[1].Functionea3ab0();
    record->values[2] = fields->speeds[2].Functionea3ab0();
    record->values[3] = fields->speeds[3].Functionea3ab0();
    record->values[4] = fields->speeds[4].Functionea3ab0();
    record->values[5] = fields->speeds[5].Functionea3ab0();
    record->mode = fields->mode;
    constexpr std::uint32_t kFixed_ea9830 = sizeof(RecordFields_ea9830);
    constexpr std::uint32_t kBlock_ea9830 = sizeof(RangeBlock_ea9830);
    std::uint32_t offset = kFixed_ea9830;
    if (fields->count == 2) {
        offset = kFixed_ea9830 + kBlock_ea9830;
    } else if (fields->count == 3) {
        offset = kFixed_ea9830 + 2 * kBlock_ea9830;
    }
    record->unk26 = 0;
    record->rangeA = data[offset + static_cast<std::uint32_t>(offsetof(RangeBlock_ea9830, part[0].range))];
    record->rangeB = data[offset + static_cast<std::uint32_t>(offsetof(RangeBlock_ea9830, part[1].range))];
    record->limits[0] = static_cast<std::uint16_t>(Functionea43f0(data + (offset + static_cast<std::uint32_t>(offsetof(RangeBlock_ea9830, part[0].limits[0]))), 0, 12, false));
    record->limits[1] = static_cast<std::uint16_t>(Functionea43f0(data + (offset + static_cast<std::uint32_t>(offsetof(RangeBlock_ea9830, part[0].limits[1]))), 4, 12, false));
    record->limits[2] = static_cast<std::uint16_t>(Functionea43f0(data + (offset + static_cast<std::uint32_t>(offsetof(RangeBlock_ea9830, part[1].limits[0]))), 0, 12, false));
    record->limits[3] = static_cast<std::uint16_t>(Functionea43f0(data + (offset + static_cast<std::uint32_t>(offsetof(RangeBlock_ea9830, part[1].limits[1]))), 4, 12, false));
}
