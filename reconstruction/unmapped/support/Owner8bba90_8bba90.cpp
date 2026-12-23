// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim/ai/combat/CombatBehaviorAccessors.h names the thread variable).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141160000_d_o2.cpp:522
// Adapted bodies: Function8bba90, from src/f4staging/f4blk_141160000_d_o2.cpp (0x14116d750) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0x8bba90 Owner8bba90::Function8bba90
// CI hash: 0x8bba90 ?Function8bba90@Owner8bba90@@QEAAPEAV1@PEBUItem8bba90@@_N@Z
#include "Owner8bba90_8bba90.h"

// Sets the bits of argument2 in the holder's flags when argument3 is true and clears them when it is false; returns the
// object itself.
Owner8bba90* Owner8bba90::Function8bba90(const Item8bba90* argument2, bool argument3)
{
    Holder8bba90* holder = reinterpret_cast<Thread8bba90*>(g_currentThread_tls_0x6a0)->controller->state->holder;
    if (argument3) {
        holder->flags |= argument2->flags;
    } else {
        holder->flags &= ~argument2->flags;
    }
    return this;
}
