// Source exposure: mixed (pinned image and RTTI, CommonLibSSE-NG fields via bshavok/hkbNode.h).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkRemoteObjectProcess::hkRemoteObjectProcess: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

// hkBaseObject, hkReferencedObject, hkProcess, hkRemoteObjectProcess: EXE_RTTI STANDIN
// memSizeAndFlags, referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// active, Storage, objects, enabled, unknown, elements, size, capacityAndFlags: GUESS(low)
struct hkBaseObject {
    virtual ~hkBaseObject();
};
struct hkReferencedObject : hkBaseObject {
    virtual ~hkReferencedObject();
    unsigned short memSizeAndFlags;
    short referenceCount;
    // Starts with one reference and an unspecified allocation size.
    hkReferencedObject() : memSizeAndFlags(0xffff), referenceCount(1) {}
};
struct hkProcess {
    virtual ~hkProcess();
    bool enabled;
    // Sets the initial process activation state.
    explicit hkProcess(bool active) : enabled(active) {}
    unsigned char unknown[0x27];
};
struct hkRemoteObjectProcess : hkReferencedObject, hkProcess {
    virtual ~hkRemoteObjectProcess();
    struct Storage {
        void* elements = nullptr;
        int size = 0;
        unsigned capacityAndFlags = 0x80000000u;
    } objects;
    hkRemoteObjectProcess();  // compared: 0x1124000
};
static_assert(offsetof(hkRemoteObjectProcess, objects) == 0x40, "process array");
