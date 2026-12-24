// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through hkbCharacterData_b00d40.h; names from a sibling symbol file through hkArrayUtil.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb00d40 hkbCharacterData::~hkbCharacterData
#include "hkbCharacterData_b00d40.h"

// Emission helper, not compared: only a class whose destructor is generated in the class body ends as the compared
// function does, and the compiler writes that destructor out where it is called more than once.
void DestroyCharacterData(hkbCharacterData* a_first, hkbCharacterData* a_second)
{
    a_first->hkbCharacterData::~hkbCharacterData();
    a_second->hkbCharacterData::~hkbCharacterData();
}
