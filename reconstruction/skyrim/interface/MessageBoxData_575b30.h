// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MessageBoxData, MessageBoxData::~MessageBoxData, ::bodyText, ::buttonText, ::unk38, ::unk3C, ::callback, ::unk48, ::unk4C, ::unk4D, ::unk4E, ::unk4F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IUIMessageData, IUIMessageData::~IUIMessageData, ::unk08, ::pad0A, ::pad0C, IMessageBoxCallback, BSString, BSTArray, BSTSmartPointer, BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::data, ::capacity, ::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString::data, ::size, ::capacity, ::pad0C, IMessageBoxCallback::refCount, ::pad0C, BSTArray::pad0C, ::pad14, BSTSmartPointer::~BSTSmartPointer: GUESS(low); the release is read from the listing (one interlocked decrement, then the virtual deleting destructor)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

class BSString
{
public:
    ~BSString();  // out of line

    char* data;              // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t pad0C;     // 0C
};

template <class T>
class BSTArray
{
public:
    ~BSTArray();  // out of line

    T* data;                 // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t pad14;     // 14
};

template <class T>
class BSTSmartPointer
{
public:
    ~BSTSmartPointer()
    {
        T* ptr = _ptr;
        // The count is shared across threads; the last releaser owns deletion.
        if (ptr && _InterlockedExchangeAdd(&ptr->refCount, -1) == 1) {
            delete ptr;
        }
    }

    T* _ptr;  // 00
};

class IMessageBoxCallback
{
public:
    virtual ~IMessageBoxCallback();  // 00

    // volatile: the reference count is changed by interlocked operations from several threads
    volatile long refCount;  // 08
    std::uint32_t pad0C;     // 0C
};

class IUIMessageData
{
public:
    virtual ~IUIMessageData() {}  // 00

    std::uint16_t unk08;  // 08
    std::uint16_t pad0A;  // 0A
    std::uint32_t pad0C;  // 0C
};

class MessageBoxData : public IUIMessageData
{
public:
    MessageBoxData();

    BSString bodyText;                              // 10
    BSTArray<BSString> buttonText;                  // 20
    std::uint32_t unk38;                            // 38
    std::int32_t unk3C;                             // 3C
    BSTSmartPointer<IMessageBoxCallback> callback;  // 40
    std::uint32_t unk48;                            // 48
    std::uint8_t unk4C;                             // 4C
    std::uint8_t unk4D;                             // 4D
    std::uint8_t unk4E;                             // 4E
    std::uint8_t unk4F;                             // 4F
};
static_assert(offsetof(MessageBoxData, callback) == 0x40, "callback offset");
static_assert(sizeof(MessageBoxData) == 0x50, "MessageBoxData size");
