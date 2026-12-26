// Source exposure: mixed (declarations of HookedText_1268750.h, InlineTextShared.h, CheckedCopy1296c70.h, GuardedLogEmitters1.h and NullCheckedLogForwarders.h, labelled there; the pinned image listing).
// Code origin: adapted in part: the members and the append path follow this project's own InlineText126ba90 (unmapped/buffers/InlineText126ba90.h); the assignment is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InlineText12940b0, Get, Length, Free, Append, AppendText, LogNullText, kInlineCapacity, kWarning, heap, length, inlineText, a_other, a_text, a_count: GUESS(low) STANDIN
// blockSize, copied, heapSize, left, newLength, oldLength: GUESS(low)
// HookAllocator1268750: from the included header, labelled there
// Adapted bodies: Get, Length, Free, Append, AppendText and LogNullText, from InlineText126ba90 (reconstruction/unmapped/buffers/InlineText126ba90.h).
// The class at 0x126ba90 cannot stand for it: that one has room for 31 characters in place of 63, and calls other instances of the checked copy and of the log emitter
#pragma once

// CheckedCopy1296c70, Copy: from unmapped/buffers/CheckedCopy1296c70.h, labelled there
// InlineTextShared, Reserve1268070, text1acd350: from unmapped/buffers/InlineTextShared.h, labelled there
// GuardedLogEmitters1, LogConsoleEn_128c380, LogConsole_12586a0, LogFilter_128c360, LogSinkEn_128c1a0, LogSink_12586e0, LogVerbosity_128c340, Text_1acd380, Wrap1271f50, gLogChannel_20d5024: from unmapped/wrappers/GuardedLogEmitters1.h, labelled there
// Text_1acd328: from unmapped/wrappers/NullCheckedLogForwarders.h, labelled there

#include <cstddef>
#include <vector>

#include "unmapped/buffers/CheckedCopy1296c70.h"
#include "unmapped/buffers/HookedText_1268750.h"
#include "unmapped/buffers/InlineTextShared.h"
#include "unmapped/wrappers/GuardedLogEmitters1.h"
#include "unmapped/wrappers/NullCheckedLogForwarders.h"

// Text with room for 63 characters in place; longer text moves to the heap block.
// The project's text class of 0x1270cc0 has the same layout, but its append lies in its own file and copies through another
// helper, and HookedText only declares its append.
class InlineText12940b0
{
public:
    static constexpr std::size_t kInlineCapacity = 0x3f;

    // Empties the text, then appends the other one's.
    InlineText12940b0& operator=(const InlineText12940b0& a_other);  // compared: 0x12940b0

    // Returns the text: from inside the object while there is no heap block, from the block otherwise.
    const char* Get() const { return heap.capacity() == 0 ? inlineText : heap.data(); }

    // Returns how many characters the text has.
    std::size_t Length() const { return length; }

    // Returns how many more characters fit where the text is now.
    std::size_t Free() const
    {
        const std::size_t blockSize = heap.capacity();
        const std::size_t capacity = blockSize > 0 ? blockSize - 1 : kInlineCapacity;
        return capacity - length;
    }

    // Appends a_count characters of a_text; a null text is reported in the log unless a_count is zero.
    void Append(const char* a_text, std::size_t a_count)
    {
        if (a_text) {
            AppendText(a_text, a_count);
        } else if (a_count) {
            LogNullText();
        }
    }

    std::vector<char, HookAllocator1268750<char>> heap;                             // 00
    std::size_t                                   length;                           // 18
    char                                          inlineText[kInlineCapacity + 1];  // 20

private:
    // Logs one warning line through the console and the log sink, unless the channel filters it out.
    static void LogNullText()
    {
        constexpr int kWarning = 3;

        if (!LogFilter_128c360(gLogChannel_20d5024, kWarning)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= kWarning) {
                LogConsole_12586a0(kWarning, Text_1acd380, Text_1acd328);
            }
            if (LogSinkEn_128c1a0(kWarning, gLogChannel_20d5024)) {
                LogSink_12586e0(kWarning, Text_1acd380, Text_1acd328);
            }
        }
    }

    // Appends a_count characters of a_text, moving the text to the heap once it no longer fits in place.
    void AppendText(const char* a_text, std::size_t a_count)
    {
        if (a_count == 0) {
            return;
        }
        const std::size_t oldLength = length;
        const std::size_t newLength = oldLength + a_count;
        const std::size_t heapSize = heap.capacity();
        if (heapSize == 0 && newLength <= kInlineCapacity) {
            // NOTE: original passes this branch's own condition, always true here; the callee logs the message only when it is false.
            GuardedLogEmitters1::Wrap1271f50(this, newLength <= kInlineCapacity, InlineTextShared::text1acd350);
            const std::size_t left = Free();
            const std::size_t copied = a_count < left ? a_count : left;
            CheckedCopy1296c70::Copy(inlineText + length, copied, a_text, copied);
            length += copied;
            inlineText[length] = 0;
            return;
        }

        InlineTextShared::Reserve1268070(&heap, newLength + 1, &heap);
        if (heapSize == 0) {
            CheckedCopy1296c70::Copy(heap.data(), heap.capacity(), inlineText, oldLength);
            inlineText[0] = 0;
        }
        CheckedCopy1296c70::Copy(heap.data() + oldLength, heap.capacity() - oldLength, a_text, a_count);
        heap.data()[newLength] = 0;
        length = newLength;
    }
};
static_assert(sizeof(InlineText12940b0) == 0x60, "InlineText12940b0 size");
