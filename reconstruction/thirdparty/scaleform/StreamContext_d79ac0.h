// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp and below.
// SPDX-License-Identifier: CC0-1.0
// StreamContext_d79ac0::ReadUInt, ReadUInt, pData, DataSize, CurByteIndex, CurBitIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Align, ReadUInt1, ReadSInt, value, ReadCxformRgb: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// StreamContext_d79ac0, bitcount, v, mask, rshift, lastBitIndex, extraBits, g_octetCount1a2db40, a_cxform, bit: GUESS(low); reads an unsigned bitfield up to 32 bits from a packed byte stream
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_a_o2.cpp:988 (Align, ReadUInt1, ReadSInt)
// Adapted bodies: StreamContext_d79ac0::Align, StreamContext_d79ac0::ReadUInt1, StreamContext_d79ac0::ReadSInt
#pragma once

#include <cstdint>

class Cxform;

extern const unsigned char g_octetCount1a2db40[];  // rva: 0x1a2db40

// Partial view of Scaleform::GFx::StreamContext.
struct StreamContext_d79ac0
{
    const unsigned char* pData;         // 00
    std::uint64_t        DataSize;      // 08
    std::uint64_t        CurByteIndex;  // 10
    unsigned int         CurBitIndex;   // 18

    unsigned int ReadUInt(unsigned int bitcount);

    // Moves to the start of the next byte unless the cursor is at the start of one.
    void Align()
    {
        if (CurBitIndex != 0) {
            ++CurByteIndex;
        }
        CurBitIndex = 0;
    }

    // Reads one bit. The result is not zero when the bit is set.
    unsigned int ReadUInt1()
    {
        const unsigned int bit = pData[CurByteIndex] & (1 << (7 - CurBitIndex));
        ++CurBitIndex;
        if (CurBitIndex >= 8) {
            CurBitIndex = 0;
            ++CurByteIndex;
        }
        return bit;
    }

    // Reads a number whose highest bit is its sign.
    int ReadSInt(unsigned int bitcount)
    {
        int value = static_cast<int>(ReadUInt(bitcount));
        if (value & (1 << (bitcount - 1))) {
            value |= -1 << bitcount;
        }
        return value;
    }

    void ReadCxformRgb(Cxform* a_cxform);  // compared: 0xd787f0
};
