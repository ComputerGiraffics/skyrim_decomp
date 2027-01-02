// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; community headers; the executable's run-time type information; 2013 linker map names, here and through the included headers; Fallout 4 PDB names and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConstraintChain_10ed6c0: STANDIN EXE_RTTI; the class is bhkConstraintChain, whose merged header bhkConstraintChain_10ed080.h has another view of its base
// CopyMembers_10ed080: SYMBOLS(tesv-2013-map); bhkConstraintChain::CopyMembers there
// bhkConstraint_1091ca0, bhkCinfo, Unk_2E, referencedObject, CopyConstraintCinfo: from bhkSerializable_1082510.h, labelled there
// hkpConstraintInstance: from hkpConstraintInstance_bac890.h, labelled there; ConstraintChainInfo10ed6c0, entities: from hkConstraintChainCinfo_10ecb90.h, labelled there
// ConstraintChainData10ed6c0: GUESS(low) STANDIN
// g_bhkConstraintChainCount_333acc8, Slot37, a_clone: GUESS(low)
// GetChainInfo, CopyElements, count, capacity, doubled, data, bodies, a_info, a_destination, a_source: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkSerializable_1082510.h"
#include "hkArrayUtil.h"
#include "hkConstraintChainCinfo_10ecb90.h"
#include "hkContainerHeapAllocator.h"
#include "hkpConstraintInstance_bac890.h"

// The Havok constraint of a chain: an ordinary constraint plus the bodies it links.
class ConstraintChainData10ed6c0 : public hkpConstraintInstance
{
public:
    hkArray<hkpEntity*> bodies;  // 70
};
static_assert(offsetof(ConstraintChainData10ed6c0, bodies) == 0x70, "chain bodies offset");

// How many chains have been made.
extern std::uint32_t g_bhkConstraintChainCount_333acc8;

// The wrapper of a row of bodies that are linked one to the next.
class bhkConstraintChain_10ed6c0 : public bhkConstraint_1091ca0
{
public:
    // Counts the new chain.
    bhkConstraintChain_10ed6c0() { ++g_bhkConstraintChainCount_333acc8; }
    ~bhkConstraintChain_10ed6c0() override;

    void Unk_2E(bhkCinfo* a_cinfo) override;  // 2E

    virtual void Slot37();  // 37

    // Fills in the settings that every constraint has, then the bodies of the chain.
    void GetChainInfo(ConstraintChainInfo10ed6c0* a_info);  // compared: 0x10ed6c0

    // Copies this chain's members to its clone.
    void CopyMembers_10ed080(bhkSerializable_1082510* a_clone, NiCloningProcess& a_cloning);  // callee at 0x10ed080
};
