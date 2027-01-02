// Source exposure: mixed (merged units; community headers; the pinned image listing).
// Code origin: adapted from this project's units for 0x12fd7a0 and 0x1306ce0 (CC0-1.0), checked against the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none here; the one of LogProgress is in the header
// 0x12fea40 OnlineServiceClient::OnStarted
#include "OnlineServiceClient_12fea40.h"

// Marks the client of the online service as started and reports the running program to the service.
void OnlineServiceClient::OnStarted()
{
    state = ClientState::kStarted;
    LogProgress(g_startLogText);
    SendProductReport();
}
