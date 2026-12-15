// Source exposure: mixed (community declarations, image RTTI and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleShaderRayEmitter, BSParticleShaderEmitter, NiRefObject, NiAVObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSParticleShaderEmitter::~BSParticleShaderEmitter, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSParticleShaderEmitter::unk10, NiRefObject::m_uiRefCount, ::pad0C, BSParticleShaderRayEmitter::objectED0, ::unkED8, ::objectEE0, ::unkEE8: GUESS(low); members read from the listing's releases and the sized delete
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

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

class NiAVObject : public NiRefObject
{
};

class BSParticleShaderEmitter : public NiRefObject
{
public:
    ~BSParticleShaderEmitter() override;  // out of line

    std::uint8_t unk10[0xEC0];  // 10
};
static_assert(sizeof(BSParticleShaderEmitter) == 0xED0, "BSParticleShaderEmitter size");

class BSParticleShaderRayEmitter : public BSParticleShaderEmitter
{
public:
    BSParticleShaderRayEmitter();

    NiPointer<NiAVObject> objectED0;  // ED0
    std::uint64_t unkED8;             // ED8
    NiPointer<NiAVObject> objectEE0;  // EE0
    std::uint64_t unkEE8;             // EE8
};
static_assert(offsetof(BSParticleShaderRayEmitter, objectEE0) == 0xEE0, "objectEE0 offset");
static_assert(sizeof(BSParticleShaderRayEmitter) == 0xEF0, "BSParticleShaderRayEmitter size");
