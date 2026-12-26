// Source exposure: mixed (the pinned image listing and its RTTI; community headers; declarations of reconstruction/gamebryo/nimain/BSBodyMorphOffsetsExtraData_feac50.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0xfeaeb0 (reconstruction/gamebryo/nimain/BSBodyMorphOffsetsExtraData_feac50.cpp).
// 0x12b39b0 BSPlatform::BSUploadRequest, deleting destructor
// CI hash: 0x12b39b0 ??_GBSUploadRequest@BSPlatform@@UEAAPEAXI@Z
// Adapted bodies: BSUploadRequest::~BSUploadRequest releases its block as reconstruction/gamebryo/nimain/BSBodyMorphOffsetsExtraData_feac50.cpp does.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSUploadRequest_12b39b0.h"

// Lets the target go first, then returns the block to the engine heap.
BSPlatform::BSUploadRequest::~BSUploadRequest()  // compared: 0x12b39b0
{
    // NOTE: original tests the target before reset, which reset would do itself.
    if (target) {
        target.reset();
    }
    if (block) {
        ReleaseBlock(block);
    }
}
