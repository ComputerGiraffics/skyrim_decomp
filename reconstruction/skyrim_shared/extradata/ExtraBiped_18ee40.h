// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraBiped, ExtraBiped::~ExtraBiped, ExtraBiped::biped, BipedAnim, BipedAnim::~BipedAnim, BSExtraData, BSExtraData::next, BSIntrusiveRefCounted, BSIntrusiveRefCounted::_refCount, BSTSmartPointer, BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BipedAnim::unk08, BSIntrusiveRefCounted::pad04, BSTSmartPointer::~BSTSmartPointer: GUESS(low); the release is read from the listing (one interlocked decrement, then delete); the BipedAnim size is the listing's sized delete
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

class BSIntrusiveRefCounted
{
public:
    // volatile: the reference count is changed by interlocked operations from several threads
    volatile long _refCount;  // 00
    std::uint32_t pad04;      // 04
};

class BipedAnim : public BSIntrusiveRefCounted
{
public:
    ~BipedAnim();  // out of line

    std::uint8_t unk08[0x2770];  // 08
};
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");

template <class T>
class BSTSmartPointer
{
public:
    ~BSTSmartPointer()
    {
        T* ptr = _ptr;
        // the count is shared across threads; the last releaser owns deletion
        if (ptr && _InterlockedDecrement(&ptr->_refCount) == 0) {
            delete ptr;
        }
    }

    T* _ptr;  // 00
};

class BSExtraData
{
public:
    virtual ~BSExtraData() {}

    BSExtraData* next;  // 08
};

class ExtraBiped : public BSExtraData
{
public:
    ExtraBiped();

    BSTSmartPointer<BipedAnim> biped;  // 10
};
static_assert(sizeof(ExtraBiped) == 0x18, "ExtraBiped size");
