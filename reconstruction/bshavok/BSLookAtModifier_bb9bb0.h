// Source exposure: mixed (the pinned image listing; through BSLookAtModifier_bba060.h, the image's run-time type information, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSLookAtResetBone, a_bone, axis, kBits180, kBits005: GUESS(low); named for what the body does, the meaning of the fields is not known
// BSLookAtModifier, BSLookAtModifier::Bone: from bshavok/BSLookAtModifier_bba060.h, labelled there
#pragma once

#include "BSLookAtModifier_bba060.h"

// The merged entry keeps its floats as integers, so these are the bits of 180.0f and 0.05f.
constexpr std::uint32_t kBits180 = 0x43340000;
constexpr std::uint32_t kBits005 = 0x3D4CCCCD;

// Gives a bone entry its default values and returns it.
BSLookAtModifier::Bone* BSLookAtResetBone(BSLookAtModifier::Bone* a_bone);  // compared: 0xbb9bb0
