// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the constructor of the text follows the one of CodeText12abdc0.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1430dc0 Function1430dc0
// Adapted bodies: the constructor of InlineText14242a0, from that of InlineText in reconstruction/unmapped/support/CodeText12abdc0.cpp (this repository, CC0-1.0)
// kWarningLevel: GUESS(low)
#include "FreeFunction_1430dc0.h"

#include <new>
#include <utility>

#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12586a0.h"
#include "Obj12586e0.h"

// The level that the message about a null text is logged at. guess: that it is the level of warnings.
constexpr std::int32_t kWarningLevel = 3;

// Starts empty, then takes a copy of a_text. A null a_text leaves the text empty and logs a warning.
template <std::size_t Room>
inline InlineText14242a0<Room>::InlineText14242a0(const char* a_text) :
    length(0)
{
    inlineText[0] = 0;
    heap.clear();

    if (!a_text) {
        if (!Function128c360(gLogChannel_20d5024, kWarningLevel)) {
            if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5024)) <= kWarningLevel) {
                Obj12586a0::Function12586a0(kWarningLevel, Text_1acd380, Text_1acd328);
            }
            if (Function128c1a0(kWarningLevel, gLogChannel_20d5024)) {
                Obj12586e0::Function12586e0(kWarningLevel, Text_1acd380, Text_1acd328);
            }
        }
    } else {
        Append(a_text, RecordUpdates::CountCharacters_128eb90(a_text));
    }
}

// Makes the request in memory from the library's hook. The function that deletes it goes with it.
bnet::UniquePtr<QueryRequest14242a0> Function1430dc0(Source14242a0* a_source, const std::int32_t& a_format, RequestCallback<Reply14241f0>&& a_callback)
{
    void* const memory = g_allocator3356368.acquire(sizeof(QueryRequest14242a0));
    QueryRequest14242a0* const request =
        new (memory) QueryRequest14242a0(a_source, CodeText1430dc0(a_format).text, std::move(a_callback));
    return bnet::UniquePtr<QueryRequest14242a0>(request, &DeleteDocumentsRequest_13a41f0);
}
