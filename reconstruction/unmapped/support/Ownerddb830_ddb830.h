// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; leaves/FixedArgumentContinuation.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Ownerddb830, Ownerddb830::Functionddb830, Streamddb830, EnsureBufferSize, Align, ReadU8, ReadU16, SkipU32, GetStream, unusedBits, pos, dataSize, buffer, altStream, stream, unk00, unk2A, unk54, unk68, a_bits, a_size, a_owner: GUESS(low)
// unk49, i, j: GUESS(low)
// in, hasEnvelope, hasLoops, hasOutPoint, pointCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ReadUInt, value: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// FixedArgumentTargetd78540, FixedArgumentContinuation, Invoked78530: from leaves/FixedArgumentContinuation.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/FixedArgumentContinuation.h"

class Streamddb830
{
public:
    // Not reconstructed here; guess: reads a number of bits.
    std::uint32_t ReadUInt(std::uint32_t a_bits);

    // Drops any bits left over from bit reads.
    void Align() { unusedBits = 0; }
    // Fills the buffer when fewer than the given number of bytes are left.
    void EnsureBufferSize(int a_size)
    {
        if (static_cast<int>(dataSize - pos) < a_size) {
            FixedArgumentTargetd78540(this, a_size);
        }
    }
    // Reads one byte.
    std::uint8_t ReadU8()
    {
        Align();
        if (static_cast<int>(dataSize - pos) < 1) {
            FixedArgumentContinuation::Invoked78530(this);
        }
        return buffer[pos++];
    }
    // Reads two bytes, low byte first.
    std::uint16_t ReadU16()
    {
        Align();
        EnsureBufferSize(2);
        std::uint16_t value = static_cast<std::uint16_t>(buffer[pos] | (buffer[pos + 1] << 8));
        pos += 2;
        return value;
    }
    // Passes over four bytes.
    void SkipU32()
    {
        Align();
        EnsureBufferSize(4);
        pos += 4;
    }

    std::uint8_t  unk00[0x29];  // 00
    std::uint8_t  unusedBits;   // 29
    std::uint8_t  unk2A[0x22];  // 2A
    std::uint32_t pos;          // 4C
    std::uint32_t dataSize;     // 50
    std::uint8_t  unk54[0xC];   // 54
    std::uint8_t* buffer;       // 60
    std::uint8_t  unk68;        // 68
};

class Ownerddb830
{
public:
    // guess: passes over four sound records of a tag; a record whose first value is zero has nothing more.
    static void Functionddb830(Ownerddb830* a_owner);  // compared: 0xddb830

    // The alternate stream when set, otherwise the one stored inside.
    Streamddb830* GetStream() { return altStream ? altStream : reinterpret_cast<Streamddb830*>(&stream); }
    // Reads two bytes from the current stream.
    std::uint16_t ReadU16() { return GetStream()->ReadU16(); }

    std::uint8_t  unk00[0x48];  // 00
    std::uint8_t  stream;       // 48
    std::uint8_t  unk49[0x39F];   // 49
    Streamddb830* altStream;    // 3E8
};
static_assert(offsetof(Streamddb830, unusedBits) == 0x29, "unusedBits offset");
static_assert(offsetof(Streamddb830, pos) == 0x4C, "pos offset");
static_assert(offsetof(Streamddb830, buffer) == 0x60, "buffer offset");
static_assert(offsetof(Ownerddb830, stream) == 0x48, "stream offset");
static_assert(offsetof(Ownerddb830, altStream) == 0x3E8, "altStream offset");
