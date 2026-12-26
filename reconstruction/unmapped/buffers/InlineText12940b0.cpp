// Source exposure: mixed (declarations of HookedText_1268750.h, InlineTextShared.h, CheckedCopy1296c70.h, GuardedLogEmitters1.h and NullCheckedLogForwarders.h, labelled there; the pinned image listing).
// Code origin: adapted in part: the members and the append path follow this project's own InlineText126ba90 (unmapped/buffers/InlineText126ba90.h); the assignment is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12940b0 InlineText12940b0::operator=
// CI hash: 0x12940b0 ??4InlineText12940b0@@QEAAAEAV0@AEBV0@@Z
// Adapted bodies: Get, Length, Free, Append, AppendText and LogNullText, from InlineText126ba90 (reconstruction/unmapped/buffers/InlineText126ba90.h).
#include "InlineText12940b0.h"

// Empties the text, then appends the other one's.
InlineText12940b0& InlineText12940b0::operator=(const InlineText12940b0& a_other)
{
    length = 0;
    inlineText[0] = 0;
    heap.clear();
    Append(a_other.Get(), a_other.Length());
    return *this;
}
