// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters3.h; declarations of unmapped/buffers/HookedText_1268750.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x126ba90 (unmapped/buffers/InlineText126ba90); the constructor and members follow unmapped/buffers/HookedText_1268750.h and the append helpers unmapped/buffers/InlineText13fc280.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Adapted bodies: the constructor, from HookedText (unmapped/buffers/HookedText_1268750.h); Append and AppendText, from InlineText13fc280 (reconstruction/unmapped/buffers/InlineText13fc280.cpp).
// 0x141cf80 InlineText141cf80::InlineText141cf80
// CI hash: 0x141cf80 ??0InlineText141cf80@@QEAA@PEBD_K@Z
#include "InlineText141cf80.h"

// Starts empty, then appends the first characters of the given text.
InlineText141cf80::InlineText141cf80(const char* a_text, std::size_t a_count) :
    length(0)
{
    inlineText[0] = 0;
    // NOTE: original clears the heap vector here, although it has only just been constructed empty.
    heap.clear();
    Append(a_text, a_count);
}
