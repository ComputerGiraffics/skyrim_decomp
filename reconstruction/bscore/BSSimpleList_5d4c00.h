// Source exposure: mixed (bscore/BSSimpleList.h and skyrim/magic/ActiveEffect_5bc180.h, labelled there; the New Vegas and Fallout 4 siblings through them; the pinned image listing).
// Code origin: adapted; the body is the member of the template in bscore/BSSimpleList.h, whose source is named there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSimpleList::Insert: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the member of bscore/BSSimpleList.h, labelled there
// BSSimpleList: from bscore/BSSimpleList.h, labelled there
// ActiveEffect: from skyrim/magic/ActiveEffect_5bc180.h, labelled there
#pragma once

#include "bscore/BSSimpleList.h"
#include "skyrim/magic/ActiveEffect_5bc180.h"

// Puts an active effect into its place in a sorted list of effects.
extern template void BSSimpleList<ActiveEffect*>::Insert(ActiveEffect*, int (*)(ActiveEffect*, ActiveEffect*),
                                                         BSSimpleList<ActiveEffect*>* (*)(ActiveEffect*, void*), void*);  // compared: 0x5d4c00
