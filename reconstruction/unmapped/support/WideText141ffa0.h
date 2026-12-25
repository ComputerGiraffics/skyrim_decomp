// Source exposure: mixed (declarations of the included merged headers; the pinned image listing; unmapped/buffers/CheckedCopy1421070.h, unmapped/buffers/InlineText141cf80.h, unmapped/support/Obj1420bd0.h, unmapped/support/WideText12fd9f0.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x134ab00 (unmapped/support/WideText134ab00.h, WideText134ab00.cpp).
// SPDX-License-Identifier: CC0-1.0
// WideText141ffa0, AssignMultibyte, Clear, HeapCapacity, Data, Resize, kInlineCapacity, heapBegin, heapEnd, heapCapacityEnd, length, inlineText, a_text, a_count, a_length: GUESS(low) STANDIN; the original owner is unknown
// Text, SinkText: GUESS(low)
// ConvertToWide, ReserveWide_12dbe30, g_textFormat_1ad2778: declared and labelled in the included WideText12fd9f0.h
// addedSize, oldLength, oldSize, storage, wideLength: GUESS(low) STANDIN; placeholder names
// CheckedCopy1421070, Copy: from unmapped/buffers/CheckedCopy1421070.h, labelled there
// InlineText141cf80, heap: from unmapped/buffers/InlineText141cf80.h, labelled there
// Function1420bd0, Obj1420bd0, data: from unmapped/support/Obj1420bd0.h, labelled there
// ConvertToWide, ReserveWide_12dbe30, g_textFormat_1ad2778: from unmapped/support/WideText12fd9f0.h, labelled there
#pragma once
#include <cstddef>
#include <cstring>
#include "../buffers/CheckedCopy1421070.h"
#include "../buffers/InlineText141cf80.h"
#include "Obj1420bd0.h"
#include "WideText12fd9f0.h"

// Wide text with room for 149 characters in place; longer text moves to a heap block.
class WideText141ffa0
{
public:
    static constexpr std::size_t kInlineCapacity = 0x95;

    void AssignMultibyte(const char* a_text, std::size_t a_count);  // compared: 0x141ffa0

    // Makes the text empty.
    inline void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heapEnd = heapBegin;
    }

    // Returns the size of the heap block in characters; zero while the text is in place.
    inline std::size_t HeapCapacity() const { return heapCapacityEnd - heapBegin; }

    // Returns the characters, from the heap block when there is one.
    inline wchar_t* Data() { return HeapCapacity() > 0 ? heapBegin : inlineText; }

    // Sets the length and moves the text to the heap block when it no longer fits in place.
    inline void Resize(std::size_t a_length)
    {
        if (HeapCapacity() > 0) {
            ReserveWide_12dbe30(this, a_length + 1, this);
        } else if (a_length > kInlineCapacity) {
            ReserveWide_12dbe30(this, a_length + 1, this);
            const std::size_t oldSize = (length + 1) * sizeof(wchar_t);
            CheckedCopy1421070::Copy(heapBegin, HeapCapacity() * sizeof(wchar_t), inlineText, oldSize);
        } else {
            const std::size_t oldLength = length;
            if (a_length > oldLength) {
                const std::size_t addedSize = (a_length - oldLength + 1) * sizeof(wchar_t);
                std::memset(inlineText + oldLength, 0, addedSize);
            } else {
                inlineText[a_length] = 0;
            }
        }
        length = a_length;
    }

    wchar_t*    heapBegin;                        // 00
    wchar_t*    heapEnd;                          // 08
    wchar_t*    heapCapacityEnd;                  // 10
    std::size_t length;                           // 18
    wchar_t     inlineText[kInlineCapacity + 1];  // 20
};
static_assert(offsetof(WideText141ffa0, heapCapacityEnd) == 0x10, "WideText141ffa0::heapCapacityEnd");
static_assert(offsetof(WideText141ffa0, length) == 0x18, "WideText141ffa0::length");
static_assert(offsetof(WideText141ffa0, inlineText) == 0x20, "WideText141ffa0::inlineText");
