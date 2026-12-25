// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h; leaves/RecordUpdates.h, unmapped/buffers/CheckedCopy1301770.h, unmapped/buffers/InlineTextShared.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x1379400 (reconstruction/unmapped/buffers/InlineText1379400.cpp)
// SPDX-License-Identifier: CC0-1.0
// InlineText1300740, InlineText1300740::Append, InlineText1300740::AppendText, a_text, a_count, heapBegin, heapEnd, heapCapacityEnd, length, inlineText, kInlineCapacity: GUESS(low)
// RecordUpdates, CountCharacters_128eb90: from leaves/RecordUpdates.h; LogConsoleEn_128c380, LogConsole_12586a0, LogFilter_128c360, LogSinkEn_128c1a0, LogSink_12586e0, LogVerbosity_128c340, Text_1acd328, Text_1acd380, gLogChannel_20d5024: from unmapped/wrappers/NullCheckedLogForwarders.h; CheckedCopy1301770, Copy: from unmapped/buffers/CheckedCopy1301770.h; InlineTextShared, Reserve1268070, text1acd350: from unmapped/buffers/InlineTextShared.h, labelled there
// Adapted bodies: InlineText1300740::Append and ::AppendText, adapted from 0x1379400 as above
// a_message, a_ok, a_owner: GUESS(low) STANDIN; placeholder names
// CheckFits, AppendInPlace, Capacity, a_newLength: GUESS(low)
#pragma once

#include "../wrappers/NullCheckedLogForwarders.h"
#include "../../leaves/RecordUpdates.h"
#include "CheckedCopy1301770.h"
#include "InlineTextShared.h"

// Check128bf80: GUESS(low)
// guess: logs a_message when a_ok is false.
void Check128bf80(void* a_owner, bool a_ok, const char* a_message);

// Text with room for 4095 characters in place; longer text moves to a heap block.
class InlineText1300740
{
public:
    static constexpr unsigned __int64 kInlineCapacity = 0xfff;

    void Append(const char* a_text);
    inline void AppendText(const char* a_text, unsigned __int64 a_count);

    // Appends to the text that stands in place.
    // NOTE: original quirk: the length is checked, and cut to the room that is left, once more here, although the only
    // caller has just made sure that the text fits.
    void AppendInPlace(const char* a_text, unsigned __int64 a_count, unsigned __int64 a_newLength)
    {
        CheckFits(a_newLength);
        unsigned __int64 room = Capacity() - length;
        if (a_count < room) {
            room = a_count;
        }
        CheckedCopy1301770::Copy(inlineText + length, room, a_text, room);
        length += room;
        inlineText[length] = 0;
    }

    char* heapBegin;                       // 00
    char* heapEnd;                         // 08
    char* heapCapacityEnd;                 // 10
    unsigned __int64 length;               // 18
    char inlineText[kInlineCapacity + 1];  // 20

    // Reports a length that does not fit into the buffer in place.
    inline void CheckFits(unsigned __int64 a_newLength)
    {
        Check128bf80(this, a_newLength <= kInlineCapacity, InlineTextShared::text1acd350);
    }

    // The number of characters that fit where the text stands now.
    inline unsigned __int64 Capacity() const
    {
        const unsigned __int64 used = heapCapacityEnd - heapBegin;
        return used ? used - 1 : kInlineCapacity;
    }
};
static_assert(sizeof(InlineText1300740) == 0x1020, "InlineText1300740 size");
