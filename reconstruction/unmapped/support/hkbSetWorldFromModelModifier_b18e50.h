// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbSetWorldFromModelModifier_adf230.h, BShkbAnimationGraph_bcb0f0.h and hkQsTransform.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkbSetWorldFromModelModifier, Vfunc17, hkbContext, a_context, a_output, unk50, unk60, unk70, unk71: from bshavok/hkbSetWorldFromModelModifier_adf230.h, labelled there
// hkbGeneratorOutput, header, OutputHeader, unk14, hkQsTransform, translation, rotation: from gamebryo/nianimation/BShkbAnimationGraph_bcb0f0.h and bshavok/hkQsTransform.h, labelled there
// world, OutputTransformb18e50, a_header, bytes: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bshavok/hkQsTransform.h"
#include "../../bshavok/hkbSetWorldFromModelModifier_adf230.h"
#include "../../gamebryo/nianimation/BShkbAnimationGraph_bcb0f0.h"

// The class of this unit's function, hkbSetWorldFromModelModifier, is declared in the included header.

// The output transform, which lies unk14 bytes from the start of the header.
inline hkQsTransform* OutputTransformb18e50(OutputHeader* a_header)
{
    std::uint8_t* const bytes = reinterpret_cast<std::uint8_t*>(a_header);
    return reinterpret_cast<hkQsTransform*>(bytes + a_header->unk14);
}
