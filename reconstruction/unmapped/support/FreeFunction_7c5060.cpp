// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7c5060 Function7c5060
// Adapted bodies: none
#include "FreeFunction_7c5060.h"

// Allocates and constructs the singleton manager under allocation context 0x59.
void Function7c5060()
{
    ContextScope_7c5060 scope(0x59u);
    g_singleton_7c5060 = new Manager_7c5060();
}
