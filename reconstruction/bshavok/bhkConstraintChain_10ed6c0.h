// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; community headers, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConstraintChain_10ed6c0: STANDIN EXE_RTTI; the class is bhkConstraintChain, seen here with the members of its base only
// bhkConstraint_1091ca0, referencedObject, CopyConstraintCinfo: from bhkSerializable_1082510.h, labelled there
// hkpConstraintInstance: from hkpConstraintInstance_bac890.h, labelled there; ConstraintChainInfo10ed6c0, entities: from hkConstraintChainCinfo_10ecb90.h, labelled there
// ConstraintChainData10ed6c0: GUESS(low) STANDIN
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

// The wrapper of a row of bodies that are linked one to the next.
class bhkConstraintChain_10ed6c0 : public bhkConstraint_1091ca0
{
public:
    // Fills in the settings that every constraint has, then the bodies of the chain.
    void GetChainInfo(ConstraintChainInfo10ed6c0* a_info);  // compared: 0x10ed6c0
};
