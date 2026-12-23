// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included gamebryo/nimain/NiShadeProperty.h and NiObjectNET.h and the headers they include, and sibling symbol-file names through NiShadeProperty.h; labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf0ef10 NiShadeProperty::CreateDefault
// Adapted bodies: none.
// CI hash: 0xf0ef10 ?CreateDefault@NiShadeProperty@@SAXXZ
#include "NiShadeProperty_f0ef10.h"

// Creates the default property and keeps it in the global shared pointer.
void NiShadeProperty::CreateDefault()
{
    reinterpret_cast<NiPointer<NiShadeProperty>&>(gDefaultShadeProperty) = new NiShadeProperty;
}
