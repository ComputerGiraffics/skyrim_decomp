// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names, the Fallout 4 sibling and the other sources that the included headers name).
// Code origin: the helper is from the included bscore/BSSimpleList_3e1560.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3e1560 TESQuestStage::~TESQuestStage
// CI hash: 0x3e1560 ??1TESQuestStage@@QEAA@XZ
// Adapted bodies: none in this file; the included headers name theirs
#include "TESQuestStage_3e1560.h"

// Deletes the log entries of the stage; the list itself is destroyed afterwards.
TESQuestStage::~TESQuestStage()
{
    DeleteAllItems(&items);
}
