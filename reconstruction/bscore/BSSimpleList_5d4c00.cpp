// Source exposure: mixed (bscore/BSSimpleList.h and skyrim/magic/ActiveEffect_5bc180.h, labelled there; the New Vegas and Fallout 4 siblings through them; the pinned image listing).
// Code origin: adapted; the body is the member of the template in bscore/BSSimpleList.h, whose source is named there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5d4c00 BSSimpleList<ActiveEffect*>::Insert
// Adapted bodies: BSSimpleList::Insert, in bscore/BSSimpleList.h, from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsperk.cpp:771 (CC0-1.0).
#include "BSSimpleList_5d4c00.h"

// Puts an active effect into its place in a sorted list of effects.
template void BSSimpleList<ActiveEffect*>::Insert(ActiveEffect*, int (*)(ActiveEffect*, ActiveEffect*),
                                                  BSSimpleList<ActiveEffect*>* (*)(ActiveEffect*, void*), void*);
