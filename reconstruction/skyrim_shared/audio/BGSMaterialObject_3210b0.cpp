// Source exposure: mixed (community headers, CrashLogger PDB function boundaries, and the pinned image listing; through bscore/AutoMemContext.h, FO4 PDB hints and sibling sources; the image's run-time type information).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: written from the pinned image listing; adapted from this project's reconstruction of 0x321c40 (skyrim_shared/audio/BGSMaterialObject_320fc0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: adapted from this project's reconstruction of 0x321c40 (skyrim_shared/audio/BGSMaterialObject_320fc0).
// 0x3210b0 BGSMaterialObject::~BGSMaterialObject
// CI hash: 0x3210b0 ??1BGSMaterialObject@@UEAA@XZ
#include "BGSMaterialObject_3210b0.h"

// Clears the form data before the block list, the material base, the model and the form are destroyed.
BGSMaterialObject::~BGSMaterialObject()  // compared: 0x3210b0
{
    BGSMaterialObject::ClearData();
}
