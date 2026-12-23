// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15d35e0 Function15d35e0
// selection: GUESS(low); local name
// Adapted bodies: none.
#include "FreeFunction_15d35e0.h"

#include "FreeFunction_15f1230.h"
#include "FreeFunction_15ffea0.h"

// Passes the selection stored at offset 0x18 of the global holder to the function that selects its first item.
void Function15d35e0()
{
    // The merged holder declares its first 0x90 bytes as unknown, so the pointer at 0x18 is read out of them.
    Selection15ffea0* const selection = *reinterpret_cast<Selection15ffea0**>(&g_holder15f1230->unk00[0x18]);
    Function15ffea0(selection);
}
