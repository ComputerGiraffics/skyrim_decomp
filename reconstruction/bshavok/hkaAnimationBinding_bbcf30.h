// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaAnimationBinding: EXE_RTTI STANDIN; the merged hkaAnimationBinding.h has the same members, but its array has no destructor
// hkaAnimation: EXE_RTTI STANDIN; only its base class is declared
// originalSkeletonName, animation, transformTrackToBoneIndices, floatTrackToFloatSlotIndices, blendHint: OBSERVED; names and offsets from the image's reflection data
// hkReferencedObject, hkStringPtr, hkRefPtr, hkArray: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkaAnimation : public hkReferencedObject
{};

// The image's destructor does not store the class's own table first. guess: the class was declared novtable.
class __declspec(novtable) hkaAnimationBinding;

// Tells which bone or float slot of a skeleton each track of an animation drives.
class hkaAnimationBinding : public hkReferencedObject
{
public:
    ~hkaAnimationBinding() override;  // compared: 0xbbcf30

    hkStringPtr            originalSkeletonName;          // 10
    hkRefPtr<hkaAnimation> animation;                     // 18
    hkArray<std::int16_t>  transformTrackToBoneIndices;   // 20
    hkArray<std::int16_t>  floatTrackToFloatSlotIndices;  // 30
    std::int8_t            blendHint;                     // 40
};
static_assert(sizeof(hkaAnimationBinding) == 0x48, "hkaAnimationBinding size");
