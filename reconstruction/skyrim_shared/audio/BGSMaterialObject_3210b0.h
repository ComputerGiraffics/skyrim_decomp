// Source exposure: mixed (community headers, CrashLogger PDB function boundaries, and the pinned image listing; through bscore/AutoMemContext.h, FO4 PDB hints and sibling sources; the image's run-time type information; skyrim_shared/audio/BGSMaterialObject_320fc0.h labelled there).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: written from the pinned image listing; adapted from this project's reconstruction of 0x321c40 (skyrim_shared/audio/BGSMaterialObject_320fc0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: adapted from this project's reconstruction of 0x321c40 (skyrim_shared/audio/BGSMaterialObject_320fc0).
// BGSMaterialObject::~BGSMaterialObject, BGSMaterialObject::ClearData, AutoMemContext, fileData, properties: declared in the included header, labelled there
// BGSMaterialObject: EXE_RTTI
// Clear: from skyrim_shared/audio/BGSMaterialObject_320fc0.h, labelled there
#pragma once

#include "BGSMaterialObject_320fc0.h"


// Frees the raw blocks and releases the property list inside the form allocation context.
inline void BGSMaterialObject::ClearData()
{
    AutoMemContext ctx(0x65);
    fileData.Clear(true);
    properties.Clear();
}
