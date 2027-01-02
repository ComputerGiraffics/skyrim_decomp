// Source exposure: mixed (the public Fallout 4 sibling decompilation; community headers; CrashLogger PDB names and 2013 map names through the included headers; the pinned image listing).
// Code origin: the class is declared in skyrim_shared/facegen/BSFaceGenManager_432630.h; the import from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_0_f4.cpp:180 and :379 BSFaceGenModelMap::GetAt (CC0-1.0)
// Adapted bodies: both forms of BSFaceGenModelMap::GetAt in the .cpp from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_0_f4.cpp:180 and :379 (CC0-1.0)
// GetTickCount: OBSERVED; the Windows import, declared as in the merged unmapped/support/BSFaceGenModelMap_435ea0.h
// BSFaceGenModelMap, Entry, GetAt, GetEntry, GetModel, Touch, hasFaceGenData: from BSFaceGenManager_432630.h, labelled there
#pragma once

#include "BSFaceGenManager_432630.h"

// The milliseconds since the system was started.
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
