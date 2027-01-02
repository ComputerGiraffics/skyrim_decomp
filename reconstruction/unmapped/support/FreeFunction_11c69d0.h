// Source exposure: binary-analysis (pinned image listing and constants).
// Code origin: the body follows the merged unmapped/support/FreeFunction_11c6ca0.cpp, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function11c69d0, from its twin Function11c6ca0 (unmapped/support/FreeFunction_11c6ca0.cpp).
// Function11c69d0, a_source, a_out: GUESS(low)
// PathSource_11c6ca0, OutputArray_11c6ca0: from unmapped/support/FreeFunction_11c6ca0.h, labelled there
#pragma once

#include "FreeFunction_11c6ca0.h"

// Builds the output point of every node of a path. The merged caller 0x11c7210 (unmapped/support/FreeFunction_11c7210.h)
// declares this function as Context_11c7210::BuildItems.
bool Function11c69d0(const PathSource_11c6ca0* a_source, OutputArray_11c6ca0* a_out);  // compared: 0x11c69d0
