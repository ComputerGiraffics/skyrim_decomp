// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkbCharacter_ad7c90.h, bshavok/hkMemoryAllocator_aa3a70.h and bshavok/hkMemorySystem_abfb00.h, CrashLogger PDB layouts and CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xad80f0 hkbCharacter::Functionad80f0
// CI hash: 0xad80f0 ?Functionad80f0@hkbCharacter@@QEAAXXZ
// Adapted bodies: none.
#include "hkbCharacter_ad80f0.h"

// When deletePoseLocal is set, guess: gives poseLocal back to the heap of the calling thread's memory router and clears both.
void hkbCharacter::Functionad80f0()
{
    if (deletePoseLocal) {
        FreeToThreadHeapad80f0(poseLocal);
        poseLocal = nullptr;
        deletePoseLocal = false;
    }
}
