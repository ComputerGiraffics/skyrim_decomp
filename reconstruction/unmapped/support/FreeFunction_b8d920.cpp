// Source exposure: mixed (pinned image and RTTI, CommonLibSSE-NG declarations via hkbNode.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb8d920 Functionb8d920
// Recipe: reconstruction/recipes/msvc-19.00.23506-o2-noeh-reconstruction.json
// Update 1: Havok code, RTTI identifies hkpConvexPieceStreamData deriving from hkReferencedObject; 19.00.23918 tried, emitted a branch instead of conditional selection in the placement constructor.
// Adapted bodies: none.
#include "FreeFunction_b8d920.h"

// Construct the polymorphic object in its supplied storage.
void Functionb8d920(void* storage)
{
    hkFinishLoadedObjectFlag finishLoaded;
    finishLoaded.finishing = 1;
    new (storage) hkpConvexPieceStreamData(finishLoaded);
}
