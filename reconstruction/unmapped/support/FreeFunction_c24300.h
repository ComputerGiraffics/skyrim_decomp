// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RecordVectorc24300, RecordHeadc24300, VectorRecordc24300, WordRecordc24300, StreamRecordTagc24300: STANDIN GUESS(low); the names say only what the two functions show
// kVectorRecord, kWordRecord, quad, firstFloat, first, setTag, head, vector10, word10, unk14: GUESS(low)
// Functionc24300, Functionc24340, a_first, a_second, a_word, a_stream, a_tag, a_other, record, raised: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Four floats kept as one SIMD value. The merged bshavok/hkVector4.h holds a float array instead,
// and this one is copied as a single value.
struct RecordVectorc24300
{
    // Copies all four floats at once.
    RecordVectorc24300& operator=(const RecordVectorc24300& a_other)
    {
        quad = a_other.quad;
        return *this;
    }

    // Gives access to the first of the four floats.
    float& firstFloat() { return quad.m128_f32[0]; }

    __m128 quad;  // 00
};
static_assert(sizeof(RecordVectorc24300) == 0x10, "RecordVectorc24300 size");

// The kinds of record these two functions write.
enum StreamRecordTagc24300 : std::uint8_t
{
    kVectorRecord = 0x1A,
    kWordRecord = 0x1B
};

// The first vector of a record. The lowest byte of its first float is given up to hold the record's tag.
struct RecordHeadc24300
{
    // Writes the tag over the lowest byte of the first float.
    void setTag(StreamRecordTagc24300 a_tag) { *reinterpret_cast<std::uint8_t*>(this) = a_tag; }

    RecordVectorc24300 first;  // 00
};

// A record that carries a second vector, stored as it comes.
struct VectorRecordc24300
{
    RecordHeadc24300 head;      // 00
    __m128           vector10;  // 10
};
static_assert(offsetof(VectorRecordc24300, vector10) == 0x10, "VectorRecordc24300::vector10 offset");
static_assert(sizeof(VectorRecordc24300) == 0x20, "VectorRecordc24300 size");

// A record that carries one 32-bit value; the rest is left as it was.
struct WordRecordc24300
{
    RecordHeadc24300 head;      // 00
    std::int32_t     word10;    // 10
    std::uint32_t    unk14[3];  // 14
};
static_assert(offsetof(WordRecordc24300, word10) == 0x10, "WordRecordc24300::word10 offset");
static_assert(sizeof(WordRecordc24300) == 0x20, "WordRecordc24300 size");

void Functionc24300(const RecordVectorc24300& a_first, const RecordVectorc24300& a_second, VectorRecordc24300*& a_stream);  // compared: 0xc24300
void Functionc24340(const RecordVectorc24300& a_first, std::int32_t a_word, WordRecordc24300*& a_stream);                   // compared: 0xc24340
