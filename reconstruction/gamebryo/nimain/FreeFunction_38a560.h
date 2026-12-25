// Source exposure: mixed (the pinned image listing and its run-time type information; declarations of gamebryo/nimain/FreeFunction_38a660.h and unmapped/support/FreeFunction_21fe10.h, labelled there, among them community and CrashLogger PDB names; the Fallout 3 and Fallout 4 siblings, named there by the origin check only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x38a660 (reconstruction/gamebryo/nimain/FreeFunction_38a660.cpp).
// Adapted bodies: Function38a560, from the body of Function38a660 in that reconstruction.
// Function38a560, a_slot, object, skin, slot, parts, kReplacementOffset: GUESS(low)
// BSDismemberSkinInstance, NiRTTI_BSDismemberSkinInstance, netimmerse_cast: from gamebryo/nimain/FreeFunction_38a660.h, labelled there
// FlagOwner21fe10, Function21fe10: from unmapped/support/FreeFunction_21fe10.h, labelled there
// node, geometry, i: GUESS(low); names chosen here
#pragma once

#include "FreeFunction_38a660.h"
#include "unmapped/support/FreeFunction_21fe10.h"

#include <cstdint>

// Hides one body part and shows its replacement part in every dismember skin under an object.
void Function38a560(std::uint32_t a_slot, NiAVObject* object);  // compared: 0x38a560
