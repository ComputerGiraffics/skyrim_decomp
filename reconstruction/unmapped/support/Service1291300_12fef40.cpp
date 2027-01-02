// Source exposure: mixed (the pinned image listing; the sources of the included project headers).
// Code origin: original reconstruction from the pinned image listing and the service declarations
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0x12fef40 Service1291300::SetCallback
// Adapted bodies: shutdown logging after Owner12fed60.cpp (unmapped/support, this project, CC0-1.0)
#include "Service1291300_12fef40.h"

#include <utility>

// Logs a change of service state at the requested level.
inline void LogStop_12fef40(int a_level, const char* a_text)
{
    if (!Function128c360(s_level12f8130, a_level)) {
        if (Function128c380() && static_cast<int>(Owner128c340::Function128c340(s_level12f8130)) <= a_level) {
            Obj12f8130::Function12f8130(a_level, a_text);
        }
        if (Function128c1a0(a_level, s_level12f8130)) {
            Obj12f81b0::Function12f81b0(a_level, a_text);
        }
    }
}

// Claims shutdown once, takes the callback and posts a message (guess: to the sessions) before stopping the client.
std::int32_t Service1291300::SetCallback(HeldCallable1290df0& a_callback)
{
    constexpr std::int32_t kNotRunning = 2;
    constexpr std::int32_t kAlreadyStopping = 3;

    LogStop_12fef40(2, g_stopping_12fef40);
    if (!started) {
        return kNotRunning;
    }
    bool expected = false;
    if (!stopping.compare_exchange_strong(expected, true)) {
        return kAlreadyStopping;
    }
    onStop.function = std::move(a_callback.function);
    {
        HeldMessage12fb530 message(StopMessage_12fef40(), EndStopMessage_12fef40);
        PostMessage1304e40(&message);
    }
    Owner12fed60* current = client;
    if (current) {
        LogStop_12fef40(1, g_terminating_12fef40);
        current->unkB960 = Phase12fed60::kTerminating;
        auto& operation = current->stopOperation;
        if (!operation.isStarted.exchange(true)) {
            operation.Start();
        }
    }
    return 0;
}
