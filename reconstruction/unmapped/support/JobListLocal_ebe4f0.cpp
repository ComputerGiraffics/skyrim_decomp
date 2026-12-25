// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations of bscore/BSTArray.h and leaves/BSTEventSource.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: JobListLocal_ebe4f0::Reset.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xebe4f0 JobListLocal_ebe4f0::Reset
// CI hash: 0xebe4f0 ?Reset@JobListLocal_ebe4f0@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_3_o2.cpp:616
// Adapted bodies: JobListLocal_ebe4f0::Reset, from src/f4staging/f4blk_141b50000_3_o2.cpp (0x141b53ab0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "JobListLocal_ebe4f0.h"

// guess: empties the lists, or restarts the counters when flag bit 4 is set, then resets the event and updates the flags.
void JobListLocal_ebe4f0::Reset()
{
    if ((bool)((uiFlags >> 4) & 1)) {
        Initial.CopyTo(Remaining);
        for (BSTArray_ebe4f0<BSTAtomicValue_ebe4f0<int>, BSTArrayHeapAllocator_ebe4f0>::iterator it = Counters.begin(), itEnd = Counters.end(); it != itEnd;
             ++it) {
            *it = 0;
        }
    } else {
        PendingA.clear();
        Remaining.clear();
        Counters.clear();
        uiFlags &= ~8u;
        unkA8 = 0;
        unkB8 = 0;
        unkC4 = 0;
    }
    ResetEvent(hDoneEvent);
    uiFlags &= ~4u;
    uiFlags |= 3;
    unkC8 = 0;
}
