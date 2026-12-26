// Source exposure: mixed (the pinned image listing and its RTTI; community headers; declarations of reconstruction/gamebryo/nimain/BSBodyMorphOffsetsExtraData_feac50.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0xfeaeb0 (reconstruction/gamebryo/nimain/BSBodyMorphOffsetsExtraData_feac50.cpp).
// BSPlatform: EXE_RTTI
// BSUploadRequest: EXE_RTTI STANDIN; declared again because the merged one (bssystem/BSUploadRequest_12b24c0.h) has no destructor and keeps the block in a unique_ptr, which would free it with delete[] and not on the engine heap
// Base12b3560, Target12b39b0, unk08, target, unk90, block, unkA0: GUESS(low)
// ReleaseBlock: from gamebryo/nimain/BSBodyMorphOffsetsExtraData_feac50.h, labelled there
// Adapted bodies: BSUploadRequest::~BSUploadRequest releases its block as reconstruction/gamebryo/nimain/BSBodyMorphOffsetsExtraData_feac50.cpp does.
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "BSBodyMorphOffsetsExtraData_feac50.h"

// The base of an upload request; only its size and destructor matter here.
class Base12b3560
{
public:
    virtual ~Base12b3560();  // 00, declared only

    std::uint64_t unk08[16];  // 08
};

// The object a request owns.
class Target12b39b0
{
public:
    virtual ~Target12b39b0();  // 00
};

namespace BSPlatform
{
    // A request to upload data, which owns a target and a block of memory.
    class BSUploadRequest : public Base12b3560
    {
    public:
        ~BSUploadRequest() override;  // 00

        std::unique_ptr<Target12b39b0> target;  // 88
        std::uint64_t unk90;                    // 90
        void* block;                            // 98
        std::uint64_t unkA0[4];                 // A0
    };
    static_assert(sizeof(BSUploadRequest) == 0xC0, "BSUploadRequest size");
}
