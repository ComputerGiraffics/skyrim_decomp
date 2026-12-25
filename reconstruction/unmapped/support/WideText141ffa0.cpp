// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0x134ab00 (unmapped/support/WideText134ab00.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0x141ffa0 WideText141ffa0::AssignMultibyte
// CI hash: 0x141ffa0 ?AssignMultibyte@WideText141ffa0@@QEAAXPEBD_K@Z
// Adapted bodies: WideText141ffa0::AssignMultibyte, from WideText134ab00::AssignMultibyte (unmapped/support/WideText134ab00.cpp; this project, CC0-1.0).
#include "WideText141ffa0.h"

namespace {

// Returns the characters of a narrow text, from the heap block when there is one.
inline const char* Text(const InlineText141cf80& a_text)
{
    return a_text.heap.capacity() > 0 ? a_text.heap.data() : a_text.inlineText;
}

// Returns the characters of a narrow text through the shared accessor, for the console line.
inline const char* SinkText(const InlineText141cf80& a_text)
{
    Obj1420bd0& storage = reinterpret_cast<Obj1420bd0&>(const_cast<InlineText141cf80&>(a_text));
    return reinterpret_cast<const char*>(storage.Function1420bd0());
}

}  // namespace

// guess: a logging macro; the program repeats this sequence at each use instead of calling a function.
// Logs a text as one error line, unless the channel filters it out.
#define WIDETEXT_LOG_ERROR(a_text)                                                              \
    do {                                                                                        \
        if (!LogFilter_128c360(gLogChannel_20d5024, 4)) {                                    \
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= 4) { \
                LogConsole_12586a0(4, g_textFormat_1ad2778, SinkText(a_text));           \
            }                                                                                   \
            if (LogSinkEn_128c1a0(4, gLogChannel_20d5024)) {                              \
                LogSink_12586e0(4, g_textFormat_1ad2778, Text(a_text));                      \
            }                                                                                   \
        }                                                                                       \
    } while (0)

// Replaces the text with a_count bytes of multibyte text. Text that does not convert is logged.
void WideText141ffa0::AssignMultibyte(const char* a_text, std::size_t a_count)
{
    Clear();
    if (a_count != 0) {
        const InlineText141cf80 source(a_text, a_count);
        const std::size_t       wideLength = ConvertToWide(nullptr, 0, Text(source), a_count);
        if (wideLength == static_cast<std::size_t>(-1)) {
            WIDETEXT_LOG_ERROR(source);
            return;
        }

        Resize(wideLength);
        if (ConvertToWide(Data(), wideLength + 1, Text(source), a_count) == static_cast<std::size_t>(-1)) {
            WIDETEXT_LOG_ERROR(source);
        }
    }
}
