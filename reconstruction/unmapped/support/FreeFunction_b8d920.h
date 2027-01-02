// Source exposure: mixed (pinned image and RTTI, CommonLibSSE-NG declarations via hkbNode.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionb8d920, finishLoaded, storage: GUESS(low)
#pragma once

#include <new>

#include "bshavok/hkbNode.h"

// hkpConvexPieceStreamData: EXE_RTTI STANDIN
// hkFinishLoadedObjectFlag and hkReferencedObject: from hkbNode.h
struct hkpConvexPieceStreamData : hkReferencedObject
{
    // Forwards the finish-loading state to the reference-counted base.
    explicit hkpConvexPieceStreamData(hkFinishLoadedObjectFlag finishLoaded) : hkReferencedObject(finishLoaded) {}
    virtual ~hkpConvexPieceStreamData();
};

void Functionb8d920(void* storage);
