// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h and the included headers; unmapped/buffers/CheckedCopy128e660.h, unmapped/buffers/InlineTextShared.h, unmapped/support/FreeFunction_128c100.h labelled there; declarations of unmapped/support/FreeFunction_128bf80.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x13e00b0 (unmapped/buffers/InlineText13e00b0.cpp) and 0x1270e50 (unmapped/buffers/InlineText1270e50.cpp).
// Adapted bodies: InlineText128bd80::Append and AppendText, from unmapped/buffers/InlineText13e00b0.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// InlineText128bd80, Append, AppendText, a_text, a_count, a_message, kInlineCapacity: GUESS(low)
// heapBegin, heapEnd, heapCapacityEnd, length, inlineText: GUESS(low)
// Check128c100: from unmapped/support/FreeFunction_128c100.h; CheckedCopy128e660, Copy: from unmapped/buffers/CheckedCopy128e660.h; InlineTextShared, Reserve1268070, text1acd350, text1acfa70: from unmapped/buffers/InlineTextShared.h; gLogLevels_20d4ff0: from unmapped/support/FreeFunction_128bf80.h, labelled there
// AppendInPlace, Capacity: GUESS(low)
#pragma once

#include "../support/FreeFunction_128c100.h"
#include "CheckedCopy128e660.h"
#include "InlineTextShared.h"

class InlineText128bd80
{
public:
    static constexpr unsigned __int64 kInlineCapacity = 0x82f;

    // Appends a_count characters of a_text, moving the text to the heap once it no longer fits in place.
    void Append(const char* a_text, unsigned __int64 a_count);  // compared: 0x128bd80
    // Appends a_count characters of a_text; an empty run changes nothing.
    void AppendText(const char* a_text, unsigned __int64 a_count);
    // Appends into the buffer in place, and reports text that does not fit there.
    inline void AppendInPlace(const char* a_text, unsigned __int64 a_count);

    char* heapBegin;        // 00
    char* heapEnd;          // 08
    char* heapCapacityEnd;  // 10
    unsigned __int64 length;  // 18
    char inlineText[kInlineCapacity + 1];  // 20

    // The number of characters that fit where the text stands now.
    inline unsigned __int64 Capacity() const
    {
        const unsigned __int64 used = heapCapacityEnd - heapBegin;
        return used ? used - 1 : kInlineCapacity;
    }
};
static_assert(sizeof(InlineText128bd80) == 0x850, "InlineText128bd80 size");
