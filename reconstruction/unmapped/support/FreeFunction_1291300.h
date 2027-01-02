// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Service1291300, SetCallback, HeldCallable1290df0, a_callback, IsStarted12fcaf0, GetService12fc5f0, kNotStarted1291300, Function1291300: GUESS(low) STANDIN; original names are unknown
// onStop, started, stopping, client, unk0000, unk01C0, unk1A54: GUESS(low)
// Owner12fed60: from Owner12fed60.h, labelled there
#pragma once

#include <atomic>

#include "FreeFunction_1290df0.h"

class Owner12fed60;

class Service1291300
{
public:
    // Takes ownership of the supplied callback when shutdown begins.
    std::int32_t SetCallback(HeldCallable1290df0& a_callback);  // compared: 0x12fef40

    std::uint8_t         unk0000[0x150];   // 0000
    HeldCallable1290df0  onStop;           // 0150
    std::uint8_t         unk01C0[0x1892];  // 01C0
    std::atomic<bool>    started;          // 1A52
    std::atomic<bool>    stopping;         // 1A53
    std::uint8_t         unk1A54[0x1C];    // 1A54
    Owner12fed60*        client;           // 1A70
};
static_assert(offsetof(Service1291300, onStop) == 0x150, "stop callback offset");
static_assert(offsetof(Service1291300, started) == 0x1A52, "started offset");
static_assert(offsetof(Service1291300, stopping) == 0x1A53, "stopping offset");
static_assert(offsetof(Service1291300, client) == 0x1A70, "client offset");

bool            IsStarted12fcaf0();   // callee at 0x12fcaf0
Service1291300* GetService12fc5f0();  // callee at 0x12fc5f0

static constexpr std::int32_t kNotStarted1291300 = 1;

std::int32_t Function1291300(HeldCallable1290df0 a_callback);  // compared: 0x1291300
