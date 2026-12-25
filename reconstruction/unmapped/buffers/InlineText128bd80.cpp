// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h and the included headers; declarations of unmapped/support/FreeFunction_128bf80.h, unmapped/support/FreeFunction_128c380.h, unmapped/support/Obj12586a0.h and unmapped/support/Obj12586e0.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x13e00b0 (unmapped/buffers/InlineText13e00b0.cpp) and 0x1270e50 (unmapped/buffers/InlineText1270e50.cpp).
// Adapted bodies: InlineText128bd80::Append and AppendText, from unmapped/buffers/InlineText13e00b0.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x128bd80 InlineText128bd80::Append
// CI hash: 0x128bd80 ?Append@InlineText128bd80@@QEAAXPEBD_K@Z
// AppendInPlace: GUESS(low)
// LogFilter_1258690, LogSinkEn_12584b0, kWarningLevel, gLogLevels_20d4ff0: from unmapped/support/FreeFunction_128bf80.h; gLogChannel_20d5024, Text_1acd380, Text_1acd328: from unmapped/wrappers/NullCheckedLogForwarders.h; gUnk3351380: from unmapped/support/FreeFunction_128c380.h; Obj12586a0, Function12586a0: from unmapped/support/Obj12586a0.h; Obj12586e0, Function12586e0: from unmapped/support/Obj12586e0.h, labelled there
// INLINETEXT_WARN: GUESS(low)
// heapSize, oldLength, newLength, room: GUESS(low) STANDIN; placeholder names
#include "InlineText128bd80.h"

#include "../support/FreeFunction_128c380.h"
#include "../support/Obj12586a0.h"
#include "../support/Obj12586e0.h"

// guess: a logging macro; the warning sequence is repeated at each use.
// Logs one warning line through the console and the log sink, unless the channel filters it out.
#define INLINETEXT_WARN(a_message)                                                                     \
    do {                                                                                               \
        if (!LogFilter_1258690(kWarningLevel)) {                                                       \
            if (gUnk3351380 && gLogLevels_20d4ff0[static_cast<int>(gLogChannel_20d5024)] <= kWarningLevel) { \
                Obj12586a0::Function12586a0(kWarningLevel, Text_1acd380, a_message);                   \
            }                                                                                          \
            if (LogSinkEn_12584b0(kWarningLevel)) {                                                    \
                Obj12586e0::Function12586e0(kWarningLevel, Text_1acd380, a_message);                   \
            }                                                                                          \
        }                                                                                              \
    } while (0)

// Appends a_count characters of a_text, moving the text to the heap once it no longer fits in place.
void InlineText128bd80::Append(const char* a_text, unsigned __int64 a_count)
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
inline void InlineText128bd80::AppendInPlace(const char* a_text, unsigned __int64 a_count)
{
    // NOTE: original quirk: the length is checked, and cut to the room that is left, once more here, although the only
    // caller has just made sure that the text fits.
    Check128c100(this, length + a_count <= kInlineCapacity, InlineTextShared::text1acd350);
    // NOTE: original asks for the capacity of whichever store is in use, although the text stands in place here.
    unsigned __int64 room = Capacity() - length;
    if (a_count < room) {
        room = a_count;
    }
    CheckedCopy128e660::Copy(inlineText + length, room, a_text, room);
    length += room;
    inlineText[length] = 0;
}

// Appends a_count characters of a_text; an empty run changes nothing.
inline void InlineText128bd80::AppendText(const char* a_text, unsigned __int64 a_count)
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
        CheckedCopy128e660::Copy(heapBegin, heapCapacityEnd - heapBegin, inlineText, oldLength);
        inlineText[0] = 0;
    }
    CheckedCopy128e660::Copy(heapBegin + oldLength, heapCapacityEnd - heapBegin - oldLength, a_text, a_count);
    heapBegin[newLength] = 0;
    length = newLength;
}
