// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenModelExtraData, BSFaceGenModelExtraData::~BSFaceGenModelExtraData, ::m_model, ::bones, BSFaceGenModel, NiExtraData, NiExtraData::~NiExtraData, NiExtraData::name, NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiPointer, NiPointer::_ptr, BSFixedString, BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::m_uiRefCount, ::pad0C: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

class BSFixedString
{
public:
    ~BSFixedString();  // out of line

    const char* data;  // 00
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void DecRefCount()
    {
        // the engine releases references atomically; the last one deletes the object
        const long count = _InterlockedDecrement(&m_uiRefCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: the count is changed atomically with interlocked operations
    volatile long m_uiRefCount;  // 08
    std::uint32_t pad0C;         // 0C
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* _ptr;  // 00
};

class NiExtraData : public NiRefObject
{
public:
    ~NiExtraData() override;  // out of line

    BSFixedString name;  // 10
};

class BSFaceGenModel : public NiRefObject
{
};

class BSFaceGenModelExtraData : public NiExtraData
{
public:
    BSFaceGenModelExtraData();

    NiPointer<BSFaceGenModel> m_model;  // 18
    BSFixedString bones[8];           // 20
};
static_assert(sizeof(BSFaceGenModelExtraData) == 0x60, "BSFaceGenModelExtraData size");
