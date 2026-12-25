// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters2.h; unmapped/buffers/CheckedCopy131b3e0.h, unmapped/buffers/InlineTextShared.h labelled there).
// Code origin: written from the pinned image listing; adapted from this project's reconstruction of 0x1270740 (unmapped/buffers/InlineText1270740).
// SPDX-License-Identifier: CC0-1.0
// InlineText131ad50, Append, AppendText, a_text, a_count, heapBegin, heapEnd, heapCapacityEnd, length, inlineText: GUESS(low)
// Adapted bodies: adapted from this project's reconstruction of 0x1270740 (unmapped/buffers/InlineText1270740).
// a_message: GUESS(low) STANDIN; placeholder names
// LogConsoleEn_128c380, LogConsole_12586a0, LogFilter_128c360, LogSinkEn_128c1a0, LogSink_12586e0, LogVerbosity_128c340, Text_1acd328, Text_1acd380, gLogChannel_20d5024: from unmapped/wrappers/NullCheckedLogForwarders.h; GuardedLogEmitters2, Wrap131b190: from unmapped/wrappers/GuardedLogEmitters2.h; CheckedCopy131b3e0, Copy: from unmapped/buffers/CheckedCopy131b3e0.h; InlineTextShared, Reserve1268070, text1acd350, text1acfa70: from unmapped/buffers/InlineTextShared.h, labelled there
// kInlineCapacity: GUESS(low) STANDIN; placeholder names
// AppendInPlace, Capacity: GUESS(low)
#pragma once

#include "../wrappers/NullCheckedLogForwarders.h"
#include "../wrappers/GuardedLogEmitters2.h"
#include "CheckedCopy131b3e0.h"
#include "InlineTextShared.h"

// Guess from the sizes: text with room for 3 characters in place; longer text moves to a heap block.
class InlineText131ad50
{
public:
    static constexpr unsigned __int64 kInlineCapacity = 3;

    // Appends a_count characters of a_text, moving the text to the heap once it no longer fits in place.
    void Append(const char* a_text, unsigned __int64 a_count);  // compared: 0x131ad50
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
static_assert(sizeof(InlineText131ad50) == 0x28, "InlineText131ad50 size");
