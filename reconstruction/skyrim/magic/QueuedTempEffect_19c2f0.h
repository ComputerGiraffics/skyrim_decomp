// Source exposure: mixed (community declarations, image RTTI and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueuedTempEffect, BSTask, BSTempEffect: EXE_RTTI
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::_refCount, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueuedTempEffect::tempEffect, BSTask::unk08, NiRefObject::pad0C: GUESS(low); the release is read from the listing (one interlocked decrement, then DeleteThis)
// QueuedTempEffect deriving from BSTask: GUESS(low); the base destructor called is BSTask::~BSTask (bscore/BSTask_fc26b0.cpp)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // volatile: the reference count is changed by interlocked operations from several threads
    volatile long _refCount;  // 08
    std::uint32_t pad0C;      // 0C
};

template <class T>
class NiPointer
{
public:
    NiPointer() :
        _ptr(nullptr)
    {}

    ~NiPointer()
    {
        T* const object = _ptr;
        // The count is shared across threads; the last releaser deletes the object.
        if (object && _InterlockedExchangeAdd(&object->_refCount, -1) == 1) {
            object->DeleteThis();
        }
    }

    T* _ptr;  // 00
};

class BSTask
{
public:
    virtual ~BSTask();  // out of line

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

class BSTempEffect : public NiRefObject
{
};

class QueuedTempEffect : public BSTask
{
public:
    QueuedTempEffect();

    NiPointer<BSTempEffect> tempEffect;  // 18
};
static_assert(sizeof(QueuedTempEffect) == 0x20, "QueuedTempEffect size");
