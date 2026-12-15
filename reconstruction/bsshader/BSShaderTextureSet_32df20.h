// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiObject, BSTextureSet, BSShaderTextureSet, BSShaderTextureSet::textures, BSFixedString, NiRefObject::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderTextureSet::textures as BSFixedString: OBSERVED; the listing destroys the nine entries with the fixed-string destructor
// ms_uiObjects: GUESS(low); the count of live reference-counted objects, as in BSFaceGenMorphDataHair_4387f0.h
// BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::pad0C: GUESS(low)
#pragma once

#include <cstdint>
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
    virtual ~NiRefObject()
    {
        // every reference-counted object leaves the live count when destroyed
        _InterlockedDecrement(&ms_uiObjects);
    }

    // volatile: the live-object count is changed by interlocked operations from several threads
    static volatile long ms_uiObjects;

    // volatile: the reference count is changed by interlocked operations from several threads
    volatile long _refCount;  // 08
    std::uint32_t pad0C;      // 0C
};

class NiObject : public NiRefObject
{
public:
    ~NiObject() override {}
};

class BSTextureSet : public NiObject
{
public:
    ~BSTextureSet() override {}
};

class BSShaderTextureSet : public BSTextureSet
{
public:
    BSShaderTextureSet();

    BSFixedString textures[9];  // 10
};
static_assert(sizeof(BSShaderTextureSet) == 0x58, "BSShaderTextureSet size");
