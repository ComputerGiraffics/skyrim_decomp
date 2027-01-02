// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the steps that encode and resize follow the merged unit at 0x14078b0 (unmapped/support/FreeFunction_14078b0)
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: EncodedText14082b0::Resize and EncodedText14082b0::Data, from ResizeText and TextData in reconstruction/unmapped/support/FreeFunction_14078b0.cpp
// WriteBytes14082b0, JsonContent14082b0, lists, a_other, BytesNode14082b0, Slot00, kind, bytes, InlineBytes14082b0, block, count, local, Data, EncodedText14082b0, Resize, kInlineCapacity, a_length, oldSize, a_node: GUESS(low) STANDIN; the original owners are unknown
// EncodeBase64_13da400, a_data, a_out, a_size, a_breakLines: GUESS(low)
// Alloc_1268070: GUESS(low) STANDIN; from FreeFunction_1268070.h
// FixedVector1281c90: CRASHLOGGER_PDB(59818@2026.10.24); from FixedVector1281c90.h, labelled there
// TextBuffer1407990, CheckedCopy1408590: from the included headers, labelled there
// bnet::impl::FixedString: EXE_RTTI; from the included FixedString_1349f30.h, labelled there; that the encoded text is an instance of it is a guess
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <vector>

#include "../buffers/CheckedCopy1408590.h"
#include "FixedString_1349f30.h"
#include "FixedVector1281c90.h"
#include "FreeFunction_1268070.h"
#include "FreeFunction_13da690.h"
#include "TextBuffer1407990.h"

// Writes the base64 form of a_size bytes to a_out and returns its length; a_breakLines asks for line breaks.
std::size_t EncodeBase64_13da400(const void* a_data, char* a_out, std::size_t a_size, std::int32_t a_breakLines);  // callee at 0x13da400

// A value written out as JSON text. Declared again because the merged views of it, JsonContent14597d0 and WebRequestResult among them,
// cannot replace their text with a plain one; SetValue of the merged TextBuffer1407990 does that.
class JsonContent14082b0 : public TextBuffer1407990
{
public:
    JsonContent14082b0();                                   // callee at 0x12ffec0
    JsonContent14082b0(const JsonContent14082b0& a_other);  // declared only
    ~JsonContent14082b0();                                  // callee at 0x128b600

    FixedVector1281c90<std::uint64_t, 6> lists;  // 1020; as in JsonContent14597d0. guess: the lists that are still open
};
static_assert(offsetof(JsonContent14082b0, lists) == 0x1020, "JsonContent14082b0::lists offset");
static_assert(sizeof(JsonContent14082b0) == 0x1070, "JsonContent14082b0 size");

// Bytes held in place, or in a heap block when there are more. How many fit in place is not known.
struct InlineBytes14082b0
{
    // Returns the bytes, wherever they are kept.
    const std::uint8_t* Data() const { return block.empty() ? local : block.data(); }

    std::vector<std::uint8_t, Alloc_1268070<std::uint8_t>> block;     // 00
    std::size_t                                            count;     // 18
    std::uint8_t                                           local[1];  // 20
};

// A value of a document that holds plain bytes; a partial view.
class BytesNode14082b0
{
public:
    virtual void Slot00();  // 00

    std::int32_t       kind;   // 08
    InlineBytes14082b0 bytes;  // 10
};
static_assert(offsetof(BytesNode14082b0, kind) == 0x08, "BytesNode14082b0::kind offset");
static_assert(offsetof(BytesNode14082b0, bytes) == 0x10, "BytesNode14082b0::bytes offset");
static_assert(offsetof(InlineBytes14082b0, count) == 0x18, "InlineBytes14082b0::count offset");
static_assert(offsetof(InlineBytes14082b0, local) == 0x20, "InlineBytes14082b0::local offset");

// Text with room for 1499 characters in place. The merged InlineText1463e90 has the same layout, but no constructor and no destructor.
class EncodedText14082b0 : public bnet::impl::FixedString<0x5DC, 1, 1, Alloc_1268070<char>>
{
public:
    static constexpr std::size_t kInlineCapacity = 0x5DB;

    // Returns the characters for writing, wherever they are kept.
    char* Data() { return heap.capacity() > 0 ? heap.data() : local; }

    // Sets the length to a_length. Text in place is filled up with zeros, or moves to the heap when it no longer fits.
    void Resize(std::size_t a_length)
    {
        if (heap.capacity() > 0) {
            heap.resize(a_length + 1);
        } else if (a_length > kInlineCapacity) {
            heap.resize(a_length + 1);
            const std::size_t oldSize = length + 1;
            CheckedCopy1408590::Copy(heap.data(), heap.capacity(), local, oldSize);
        } else if (a_length > length) {
            std::memset(local + length, 0, a_length - length + 1);
        } else {
            local[a_length] = 0;
        }
        length = a_length;
    }
};
static_assert(sizeof(EncodedText14082b0) == 0x600, "EncodedText14082b0 size");

JsonContent14082b0 WriteBytes14082b0(const BytesNode14082b0& a_node);  // compared: 0x14082b0
