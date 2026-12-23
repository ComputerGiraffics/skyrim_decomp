// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbSetWorldFromModelModifier_adf230.h, BShkbAnimationGraph_bcb0f0.h and hkQsTransform.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb18e50 hkbSetWorldFromModelModifier::Vfunc17
// CI hash: 0xb18e50 ?Vfunc17@hkbSetWorldFromModelModifier@@UEAAXAEBVhkbContext@@AEAUhkbGeneratorOutput@@@Z
// Adapted bodies: none.
#include "hkbSetWorldFromModelModifier_b18e50.h"

#include <intrin.h>

// Writes unk50 as the translation of the output's transform while unk70 is set, and unk60 as its rotation while unk71 is set.
void hkbSetWorldFromModelModifier::Vfunc17(const hkbContext&, hkbGeneratorOutput& a_output)
{
    if (unk70) {
        hkQsTransform* world = OutputTransformb18e50(a_output.header);
        reinterpret_cast<__m128&>(world->translation) = reinterpret_cast<const __m128&>(unk50);  // the four lanes move as one vector
    }
    if (unk71) {
        hkQsTransform* world = OutputTransformb18e50(a_output.header);
        reinterpret_cast<__m128&>(world->rotation) = reinterpret_cast<const __m128&>(unk60);  // the four lanes move as one vector
    }
}
