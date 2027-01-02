// Source exposure: mixed (merged units; community headers; the pinned image listing).
// Code origin: adapted from this project's unit for 0x1306ce0 (CC0-1.0), checked against the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: LogProgress, from unmapped/support/FreeFunction_1306ce0.h
// OnlineServiceClient: GUESS(low) STANDIN; the same object as Client13126d0 and Owner12fed60 in other units, which show other parts of it; the header of Client13126d0 cannot be included next to FreeFunction_12fd7a0.h, because both declare 0x12fc5f0 with another return type
// ClientState, kStarted, state, OnStarted: GUESS(low); the merged client sends requests up to state 2, and the merged steps of its end store 3 to 5
// LogProgress, kProgressLevel, g_startLogText, a_message, unk0000: GUESS(low)
// SendProductReport and the log functions: from the included headers, labelled there
#pragma once

#include "FreeFunction_1258680.h"
#include "FreeFunction_128c380.h"
#include "FreeFunction_12fd7a0.h"
#include "Obj12f8170.h"
#include "Obj12f81e0.h"

#include <cstddef>
#include <cstdint>

extern const char g_startLogText[];  // the log line of the start; its wording is not known here

// The level of log lines that only tell what the client is doing.
constexpr std::int32_t kProgressLevel = 1;

// Writes a line to the console and to the log sink, unless the log channel of the online service filters it out.
inline void LogProgress(const char* a_message)
{
    if (!Function128c360(gLogChannel_20d5020, kProgressLevel)) {
        if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5020)) <= kProgressLevel) {
            Obj12f8170::Function12f8170(kProgressLevel, a_message);
        }
        if (Function128c1a0(kProgressLevel, gLogChannel_20d5020)) {
            Obj12f81e0::Function12f81e0(kProgressLevel, a_message);
        }
    }
}

// How far the client has come between its start and its end. Only the value written here is declared.
enum class ClientState : std::uint32_t
{
    kStarted = 1,
};

// The game's client of the online service. Partial view: only its state is needed here.
class OnlineServiceClient
{
public:
    // Notes that the client has started and reports the running program to the service.
    void OnStarted();  // compared: 0x12fea40

    std::uint8_t unk0000[0xB960];  // 0000
    ClientState  state;            // B960
};
static_assert(offsetof(OnlineServiceClient, state) == 0xB960, "OnlineServiceClient::state offset");
