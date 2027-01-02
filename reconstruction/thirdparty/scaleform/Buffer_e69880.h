// Source exposure: mixed (pinned image, project Scaleform declarations from CommonLibSSE-NG).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Buffer, unknown10, unknown18, storage, count, stride, entries: GUESS(low)
#pragma once

#include "thirdparty/scaleform/GRefCountImplCore.h"

// The initial table identifies GRefCountImplCore. The deleting destructor at
// 0xe69ab0 frees the pointers at 0x20 and 0x30. The element type is unknown.
// BufferStorage: GUESS(low)
// GRefCountImplCore, GArrayData: declared and labelled in thirdparty/scaleform/GRefCountImplCore.h
struct BufferStorage : GRefCountImplCore
{
    std::uint64_t unknown10;
    std::uint64_t unknown18;
    void* storage;
    unsigned count;
    unsigned stride;
    GArrayData<unsigned char> entries;
};

struct Buffer : BufferStorage
{
    Buffer();  // compared: 0xe69880
    ~Buffer() override;
};
static_assert(sizeof(Buffer) == 0x48, "Buffer size");
