// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h; leaves/RecordUpdates.h, unmapped/buffers/CheckedCopy1301770.h, unmapped/buffers/InlineTextShared.h labelled there).
// Code origin: original; adapted from this project's reconstruction of 0x1379400 (reconstruction/unmapped/buffers/InlineText1379400.cpp)
// SPDX-License-Identifier: CC0-1.0
// InlineText1300740, InlineText1300740::Append, InlineText1300740::AppendText, a_text, a_count, heapBegin, heapEnd, heapCapacityEnd, length, inlineText, kInlineCapacity: GUESS(low)
// RecordUpdates, CountCharacters_128eb90: from leaves/RecordUpdates.h, labelled there
// Adapted bodies: InlineText1300740::Append and ::AppendText, adapted from 0x1379400 as above
// compared: 0x1300740
// a_message, a_ok, a_owner: GUESS(low) STANDIN; placeholder names
// LogConsoleEn_128c380, LogConsole_12586a0, LogFilter_128c360, LogSinkEn_128c1a0, LogSink_12586e0, LogVerbosity_128c340, Text_1acd328, Text_1acd380, gLogChannel_20d5024: from unmapped/wrappers/NullCheckedLogForwarders.h, labelled there
// CheckedCopy1301770, Copy: from unmapped/buffers/CheckedCopy1301770.h, labelled there
// InlineTextShared, Reserve1268070, text1acd350: from unmapped/buffers/InlineTextShared.h, labelled there
#pragma once

#include "../wrappers/NullCheckedLogForwarders.h"
#include "../../leaves/RecordUpdates.h"
#include "CheckedCopy1301770.h"
#include "InlineTextShared.h"

// Check128bf80: GUESS(low)
// Logs a_message when a_ok is false.
void Check128bf80(void* a_owner, bool a_ok, const char* a_message);

// Text with room for 4095 characters in place; longer text moves to a heap block.
class InlineText1300740
{
public:
    static constexpr unsigned __int64 kInlineCapacity = 0xfff;

    void Append(const char* a_text);
    inline void AppendText(const char* a_text, unsigned __int64 a_count);

    char* heapBegin;                       // 00
    char* heapEnd;                         // 08
    char* heapCapacityEnd;                 // 10
    unsigned __int64 length;               // 18
    char inlineText[kInlineCapacity + 1];  // 20
};
static_assert(sizeof(InlineText1300740) == 0x1020, "InlineText1300740 size");
