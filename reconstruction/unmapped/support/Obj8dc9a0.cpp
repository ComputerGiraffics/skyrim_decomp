// Source exposure: mixed (community headers; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8dc9a0 Obj8dc9a0::Function8dc9a0
// CI hash: 0x8dc9a0 ?Function8dc9a0@Obj8dc9a0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj8dc9a0.h"

// Takes the path manager apart: its table goes away, and there is no manager any more.
void Obj8dc9a0::Function8dc9a0()
{
    queuedPaths.~ScatterTable8dd5f0();
    g_combatPathManager3254a80 = nullptr;
}
