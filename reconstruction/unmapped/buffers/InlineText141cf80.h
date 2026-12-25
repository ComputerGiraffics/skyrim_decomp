// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters3.h; bssystem/Owner128c340.h, unmapped/buffers/CheckedCopy1421070.h, unmapped/buffers/HookedText_1268750.h, unmapped/buffers/InlineTextShared.h, unmapped/support/FreeFunction_128c1a0.h, unmapped/support/FreeFunction_128c360.h, unmapped/support/FreeFunction_128c380.h, unmapped/support/Obj12586a0.h, unmapped/support/Obj12586e0.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x126ba90 (unmapped/buffers/InlineText126ba90); the constructor and members follow unmapped/buffers/HookedText_1268750.h and the append helpers unmapped/buffers/InlineText13fc280.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// InlineText141cf80, Free, Append, AppendText, LogNullText, kInlineCapacity, kWarning, heap, length, inlineText, a_text, a_count: GUESS(low) STANDIN
// HookAllocator1268750: from the included header, labelled there
// Adapted bodies: the constructor, from HookedText (unmapped/buffers/HookedText_1268750.h); Append and AppendText, from InlineText13fc280 (reconstruction/unmapped/buffers/InlineText13fc280.cpp).
// blockSize, copied, heapSize, left, newLength, oldLength: GUESS(low) STANDIN; placeholder names
// CheckedCopy1421070, Copy: from unmapped/buffers/CheckedCopy1421070.h; InlineTextShared, Reserve1268070, text1acd350: from unmapped/buffers/InlineTextShared.h; GuardedLogEmitters3, Text_1acd380, Wrap141e010, gLogChannel_20d5024: from unmapped/wrappers/GuardedLogEmitters3.h; Text_1acd328: from unmapped/wrappers/NullCheckedLogForwarders.h; Function128c340, Owner128c340: from bssystem/Owner128c340.h; Function128c1a0: from unmapped/support/FreeFunction_128c1a0.h; Function128c360: from unmapped/support/FreeFunction_128c360.h; Function128c380: from unmapped/support/FreeFunction_128c380.h; Function12586a0, Obj12586a0: from unmapped/support/Obj12586a0.h; Function12586e0, Obj12586e0: from unmapped/support/Obj12586e0.h, labelled there
// CheckFits, AppendInPlace, Clear, a_newLength: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include "unmapped/buffers/CheckedCopy1421070.h"
#include "unmapped/buffers/HookedText_1268750.h"
#include "unmapped/buffers/InlineTextShared.h"
#include "unmapped/wrappers/GuardedLogEmitters3.h"
#include "unmapped/wrappers/NullCheckedLogForwarders.h"
#include "bssystem/Owner128c340.h"
#include "unmapped/support/FreeFunction_128c1a0.h"
#include "unmapped/support/FreeFunction_128c360.h"
#include "unmapped/support/FreeFunction_128c380.h"
#include "unmapped/support/Obj12586a0.h"
#include "unmapped/support/Obj12586e0.h"

// Text with room for 149 characters in place; longer text moves to the heap block.
// The merged InlineText13fc280 and the InlineText template of ServiceRequest.h have the same layout, but neither has a
// constructor like this one or an append that can be used from another file, and HookedText only declares its append.
class InlineText141cf80
{
public:
    static constexpr std::size_t kInlineCapacity = 0x95;

    InlineText141cf80(const char* a_text, std::size_t a_count);  // compared: 0x141cf80

    // Returns how many more characters fit where the text is now.
    std::size_t Free() const
    {
        const std::size_t blockSize = heap.capacity();
        const std::size_t capacity = blockSize > 0 ? blockSize - 1 : kInlineCapacity;
        return capacity - length;
    }

    // Empties the text, wherever it stands.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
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
    // guess: logs one warning line to a console and to a log sink, unless the channel filters it out.
    static void LogNullText()
    {
        constexpr int kWarning = 3;

        if (!Function128c360(gLogChannel_20d5024, kWarning)) {
            if (Function128c380() &&
                static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5024)) <= kWarning) {
                Obj12586a0::Function12586a0(kWarning, Text_1acd380, Text_1acd328);
            }
            if (Function128c1a0(kWarning, gLogChannel_20d5024)) {
                Obj12586e0::Function12586e0(kWarning, Text_1acd380, Text_1acd328);
            }
        }
    }

    // Reports a length that does not fit into the buffer in place.
    void CheckFits(std::size_t a_newLength)
    {
        GuardedLogEmitters3::Wrap141e010(this, a_newLength <= kInlineCapacity, InlineTextShared::text1acd350);
    }

    // Appends to the text that stands in place.
    // NOTE: original quirk: the length is checked, and cut to the room that is left, once more here, although the only
    // caller has just made sure that the text fits.
    void AppendInPlace(const char* a_text, std::size_t a_count, std::size_t a_newLength)
    {
        CheckFits(a_newLength);
        const std::size_t left = Free();
        const std::size_t copied = a_count < left ? a_count : left;
        CheckedCopy1421070::Copy(inlineText + length, copied, a_text, copied);
        length += copied;
        inlineText[length] = 0;
    }

    // Appends a_count characters of a_text, moving the text to the heap once it no longer fits in place.
    void AppendText(const char* a_text, std::size_t a_count)
    {
        if (a_count == 0) {
            return;
        }
        const std::size_t newLength = length + a_count;
        const std::size_t heapSize = heap.capacity();
        const std::size_t oldLength = length;
        if (heapSize == 0 && newLength <= kInlineCapacity) {
            AppendInPlace(a_text, a_count, newLength);
            return;
        }

        InlineTextShared::Reserve1268070(&heap, newLength + 1, &heap);
        if (heapSize == 0) {
            CheckedCopy1421070::Copy(heap.data(), heap.capacity(), inlineText, oldLength);
            inlineText[0] = 0;
        }
        CheckedCopy1421070::Copy(heap.data() + oldLength, heap.capacity() - oldLength, a_text, a_count);
        heap.data()[newLength] = 0;
        length = newLength;
    }
};

static_assert(sizeof(InlineText141cf80) == 0xb8, "InlineText141cf80 size");
