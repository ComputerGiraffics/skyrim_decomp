// Source exposure: mixed (pinned image and RTTI, CommonLibSSE-NG declarations via hkbNode.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionb8d9a0, finishLoaded, storage: GUESS(low)
#pragma once

#include <new>

#include "bshavok/hkbNode.h"

// hkpMoppCode: EXE_RTTI STANDIN
// hkFinishLoadedObjectFlag and hkReferencedObject: from hkbNode.h
struct hkpMoppCode : hkReferencedObject
{
    // Forwards the finish-loading state to the reference-counted base.
    explicit hkpMoppCode(hkFinishLoadedObjectFlag finishLoaded) : hkReferencedObject(finishLoaded) {}
    virtual ~hkpMoppCode();
};

void Functionb8d9a0(void* storage);
