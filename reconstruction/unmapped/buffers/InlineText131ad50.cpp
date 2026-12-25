// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters2.h).
// Code origin: written from the pinned image listing; adapted from this project's reconstruction of 0x1270740 (unmapped/buffers/InlineText1270740).
// SPDX-License-Identifier: CC0-1.0
// 0x131ad50 InlineText131ad50::Append
// CI hash: 0x131ad50 ?Append@InlineText131ad50@@QEAAXPEBD_K@Z
// Adapted bodies: adapted from this project's reconstruction of 0x1270740 (unmapped/buffers/InlineText1270740).
// AppendInPlace, INLINETEXT_WARN, kWarningLevel: GUESS(low)
// heapSize, oldLength, newLength, room: GUESS(low) STANDIN; placeholder names
#include "InlineText131ad50.h"

// The level the log gives to a warning.
constexpr int kWarningLevel = 3;

// A logging macro: the warning is written out at each place that reports it.
// Logs one warning line through the console and the log sink, unless the channel filters it out.
#define INLINETEXT_WARN(a_message)                                                          \
    do {                                                                                    \
        if (!LogFilter_128c360(gLogChannel_20d5024, kWarningLevel)) {                       \
            if (LogConsoleEn_128c380() &&                                                   \
                LogVerbosity_128c340(gLogChannel_20d5024) <= kWarningLevel) {               \
                LogConsole_12586a0(kWarningLevel, Text_1acd380, a_message);                 \
            }                                                                               \
            if (LogSinkEn_128c1a0(kWarningLevel, gLogChannel_20d5024)) {                    \
                LogSink_12586e0(kWarningLevel, Text_1acd380, a_message);                    \
            }                                                                               \
        }                                                                                   \
    } while (0)

// Appends a_count characters of a_text, moving the text to the heap once it no longer fits in place.
void InlineText131ad50::Append(const char* a_text, unsigned __int64 a_count)
{
    if (a_text) {
        AppendText(a_text, a_count);
        return;
    }
    if (a_count) {
        INLINETEXT_WARN(Text_1acd328);
    }
}

// Appends into the buffer in place; called only for text that fits there.
inline void InlineText131ad50::AppendInPlace(const char* a_text, unsigned __int64 a_count)
{
    // NOTE: original quirk: the length is checked, and cut to the room that is left, once more here, although the only
    // caller has just made sure that the text fits.
    GuardedLogEmitters2::Wrap131b190(this, length + a_count <= kInlineCapacity, InlineTextShared::text1acd350);
    // NOTE: original asks for the capacity of whichever store is in use, although the text stands in place here.
    unsigned __int64 room = Capacity() - length;
    if (a_count < room) {
        room = a_count;
    }
    CheckedCopy131b3e0::Copy(inlineText + length, room, a_text, room);
    length += room;
    inlineText[length] = 0;
}

// Appends a_count characters of a_text; an empty run changes nothing.
inline void InlineText131ad50::AppendText(const char* a_text, unsigned __int64 a_count)
{
    if (a_count == 0) {
        return;
    }
    const unsigned __int64 heapSize = heapCapacityEnd - heapBegin;
    const unsigned __int64 oldLength = length;
    const unsigned __int64 newLength = oldLength + a_count;
    if (heapSize == 0 && newLength <= kInlineCapacity) {
        AppendInPlace(a_text, a_count);
        return;
    }

    InlineTextShared::Reserve1268070(this, newLength + 1, this);
    if (heapSize == 0) {
        INLINETEXT_WARN(InlineTextShared::text1acfa70);
        CheckedCopy131b3e0::Copy(heapBegin, heapCapacityEnd - heapBegin, inlineText, oldLength);
        inlineText[0] = 0;
    }
    CheckedCopy131b3e0::Copy(heapBegin + oldLength, heapCapacityEnd - heapBegin - oldLength, a_text, a_count);
    heapBegin[newLength] = 0;
    length = newLength;
}
