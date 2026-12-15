// Source exposure: mixed (image RTTI, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base declarations follow CombatTargetSelector_862c30.h in this repository
// SPDX-License-Identifier: CC0-1.0
// CombatTargetSelector, CombatTargetSelectorStandard, CombatObject: EXE_RTTI
// CombatTargetSelectorStandard::~CombatTargetSelectorStandard: CRASHLOGGER_PDB(59818@2026.10.24)
// refCount, unk0C, TargetOwner, Detach, owner, unk18, unk28: GUESS(low)
#pragma once

#include <cstdint>

class CombatTargetSelector;

class CombatObject
{
public:
    virtual ~CombatObject();

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class TargetOwner
{
public:
    void Detach(CombatTargetSelector* a_selector);
};

class CombatTargetSelector : public CombatObject
{
public:
    // Detaches from the owner when one is set.
    ~CombatTargetSelector() override
    {
        if (owner) {
            owner->Detach(this);
        }
    }

    TargetOwner*  owner;      // 10
    std::uint64_t unk18[0x2];  // 18
};

// Adds one field that needs no cleanup, so its destructor is the base selector's.
class CombatTargetSelectorStandard : public CombatTargetSelector
{
public:
    CombatTargetSelectorStandard();
    ~CombatTargetSelectorStandard() override {}

    std::uint64_t unk28;  // 28
};
static_assert(sizeof(CombatTargetSelectorStandard) == 0x30, "selector size from the sized delete");
