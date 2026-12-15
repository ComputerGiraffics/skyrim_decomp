// Source exposure: mixed (community declarations, image RTTI and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysEmitterCtlr::~NiPSysEmitterCtlr: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysEmitterCtlr, NiPSysModifierCtlr, NiInterpolator, NiRefObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiPSysModifierCtlr::~NiPSysModifierCtlr, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysEmitterCtlr::visibilityInterpolator, ::unk68, ::unk80, ::unk88, EmitterBuffer80, EmitterBuffer80::~EmitterBuffer80, ::data, NiPSysModifierCtlr::unk10, NiRefObject::m_uiRefCount, ::pad0C: GUESS(low); the members are the reference and the buffer the listing releases
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "bscore/Unlockeaca30.h"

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

class NiInterpolator : public NiRefObject
{
};

class NiPSysModifierCtlr : public NiRefObject
{
public:
    ~NiPSysModifierCtlr() override;  // out of line

    std::uint8_t unk10[0x50];  // 10
};
static_assert(sizeof(NiPSysModifierCtlr) == 0x60, "NiPSysModifierCtlr size");

// A buffer the controller owns; its release goes through the helper matched at 0xeaca30
// (bscore/Unlockeaca30.cpp), under that unit's names.
struct EmitterBuffer80
{
    ~EmitterBuffer80() { Unlockeaca30::Functioneaca30(data); }

    void* data;  // 00
};

class NiPSysEmitterCtlr : public NiPSysModifierCtlr
{
public:
    NiPSysEmitterCtlr();

    NiPointer<NiInterpolator> visibilityInterpolator;  // 60
    std::uint8_t unk68[0x18];                          // 68
    EmitterBuffer80 unk80;                              // 80
    std::uint64_t unk88;                               // 88
};
static_assert(sizeof(NiPSysEmitterCtlr) == 0x90, "NiPSysEmitterCtlr size");
