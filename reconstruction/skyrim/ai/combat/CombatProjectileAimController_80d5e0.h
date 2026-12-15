// Source exposure: mixed (image RTTI, CrashLogger PDB layout, community declarations and the contributor-owned pack).
// Code origin: original; the listing, image RTTI, community declarations and the CrashLogger layout only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatProjectileAimController, CombatAimController, CombatAimControllerBase, CombatObject, CombatController: EXE_RTTI
// CombatAimController::mcaster, ::P, ::field_24, ::combat_control: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiPointer, NiPointer::_ptr, BSFixedString, BSFixedString::data, MagicCaster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatObject::~CombatObject, ::refCount, ::unk0C, CombatController::RemoveAimController, CombatAimController::unk30, CombatProjectileAimController::unkA8, ::unkB0, ::unkC8, NiRefObject::m_uiRefCount, ::pad0C: GUESS(low); the CombatObject destructor is the out-of-line one CombatTargetSelector_862c30 also calls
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

class CombatObject
{
public:
    virtual ~CombatObject();  // out of line

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class CombatAimControllerBase : public CombatObject
{
public:
    ~CombatAimControllerBase() override {}
};

class CombatAimController;
class MagicCaster;

class CombatController
{
public:
    void RemoveAimController(CombatAimController* a_controller);
};

class CombatAimController : public CombatAimControllerBase
{
public:
    // Leaves the combat controller that still lists it.
    ~CombatAimController() override
    {
        if (combat_control) {
            combat_control->RemoveAimController(this);
        }
    }

    MagicCaster* mcaster;               // 10
    float P[3];                         // 18
    std::uint32_t field_24;             // 24
    CombatController* combat_control;   // 28
    std::uint8_t unk30[0x78];           // 30
};

class CombatProjectileAimController : public CombatAimController
{
public:
    CombatProjectileAimController();

    NiPointer<NiRefObject> unkA8;  // A8
    std::uint8_t unkB0[0x18];      // B0
    BSFixedString unkC8;           // C8
};
static_assert(sizeof(CombatProjectileAimController) == 0xD0, "CombatProjectileAimController size");
