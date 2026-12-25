// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: original; adapted from this project's reconstruction of 0x1379400 (reconstruction/unmapped/buffers/InlineText1379400.cpp)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1300740 InlineText1300740::Append
// CI hash: 0x1300740 ?Append@InlineText1300740@@QEAAXPEBD@Z
// Adapted bodies: InlineText1300740::Append and ::AppendText, adapted from 0x1379400 as above
// heapSize, oldLength, newLength, used, capacity, room: GUESS(low) STANDIN; placeholder names
#include "InlineText1300740.h"

// INLINETEXT_WARN: GUESS(low)
// Logs one warning line through the console and the log sink, unless the channel filters it out.
#define INLINETEXT_WARN(a_message)                                                          \
    do {                                                                                    \
        if (!LogFilter_128c360(gLogChannel_20d5024, 3)) {                                   \
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= 3) { \
                LogConsole_12586a0(3, Text_1acd380, a_message);                             \
            }                                                                               \
            if (LogSinkEn_128c1a0(3, gLogChannel_20d5024)) {                                \
                LogSink_12586e0(3, Text_1acd380, a_message);                                \
            }                                                                               \
        }                                                                                   \
    } while (0)

// Appends the text, and warns when there is none.
void InlineText1300740::Append(const char* a_text)
{
    if (!a_text) {
        INLINETEXT_WARN(Text_1acd328);
        return;
    }
    AppendText(a_text, RecordUpdates::CountCharacters_128eb90(a_text));
}

// Appends a_count characters of a_text; moving the text to the heap once it no longer fits in place.
inline void InlineText1300740::AppendText(const char* a_text, unsigned __int64 a_count)
{
    if (a_count == 0) {
        return;
    }
    const unsigned __int64 heapSize = heapCapacityEnd - heapBegin;
    const unsigned __int64 oldLength = length;
    const unsigned __int64 newLength = oldLength + a_count;
    if (heapSize == 0 && newLength <= kInlineCapacity) {
        Check128bf80(this, newLength <= kInlineCapacity, InlineTextShared::text1acd350);
        const unsigned __int64 used = heapCapacityEnd - heapBegin;
        const unsigned __int64 capacity = used ? used - 1 : kInlineCapacity;
        unsigned __int64 room = capacity - length;
        if (a_count < room) {
            room = a_count;
        }
        CheckedCopy1301770::Copy(inlineText + length, room, a_text, room);
        length += room;
        inlineText[length] = 0;
        return;
    }

    InlineTextShared::Reserve1268070(this, newLength + 1, this);
    if (heapSize == 0) {
        CheckedCopy1301770::Copy(heapBegin, heapCapacityEnd - heapBegin, inlineText, oldLength);
        inlineText[0] = 0;
    }
    CheckedCopy1301770::Copy(heapBegin + oldLength, heapCapacityEnd - heapBegin - oldLength, a_text, a_count);
    heapBegin[newLength] = 0;
    length = newLength;
}
