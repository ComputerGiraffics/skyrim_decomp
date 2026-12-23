// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included gamebryo/nimain/NiShadeProperty.h and NiObjectNET.h and the headers they include, and sibling symbol-file names through NiShadeProperty.h; labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// NiShadeProperty, CreateDefault: from gamebryo/nimain/NiShadeProperty.h, labelled there
// NiPointer: from gamebryo/nimain/NiObjectNET.h, labelled there
// gDefaultShadeProperty: GUESS(low); declared as NiShadeProperty_f0efc0.cpp declares it; the global is not yet defined in this repository
#pragma once

#include "gamebryo/nimain/NiObjectNET.h"
#include "gamebryo/nimain/NiShadeProperty.h"

// The default property. The pointer holds a reference, so it is assigned as a NiPointer.
extern NiShadeProperty* gDefaultShadeProperty;
