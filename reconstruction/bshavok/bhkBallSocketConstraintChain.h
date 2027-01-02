// Source exposure: mixed (CrashLogger PDB names; community headers; the executable's run-time type information; names from the 2013 Skyrim map; Fallout 4 PDB names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkBallSocketConstraintChain, bhkBallSocketConstraintChain::CreateClone: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// bhkConstraintChain_10ed6c0, GetChainInfo, CopyMembers_10ed080: from bshavok/bhkConstraintChain_10ed6c0.h, labelled there
// hkConstraintChainCinfo: from bshavok/hkConstraintChainCinfo_10ecb90.h, labelled there
// GetBallSocketChainInfo, a_info, a_size, a_created: GUESS(low)
// bhkCinfo, Unk_2B, Unk_2C, Unk_2F: from bshavok/bhkSerializable_1082510.h, labelled there
// g_bhkBallSocketConstraintChainCount_3338968: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkConstraintChain_10ed6c0.h"
#include "bhkSerializable_1082510.h"

extern std::uint32_t g_bhkBallSocketConstraintChainCount_3338968;

// A chain whose links are ball joints.
class bhkBallSocketConstraintChain : public bhkConstraintChain_10ed6c0
{
public:
    // Count the new ball-and-socket chain.
    bhkBallSocketConstraintChain() { ++g_bhkBallSocketConstraintChainCount_3338968; }
    ~bhkBallSocketConstraintChain() override;

    // Allocate the chain through the game memory manager.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0x10b6880
    void Unk_2B(bool a_free) override;                           // 2B
    std::uint32_t Unk_2C() override;                             // 2C
    bhkCinfo* Unk_2F(bool& a_created) override;                  // 2F, compared: 0x10b6990

    // Describes the chain: the base class fills in the bodies, this one adds the two pivots of every joint. The function on its own, 0x10b6c30,
    // is compiled by the merged bhkBallSocketConstraintChain_10b6c30.cpp over a partial view of this class.
    void GetBallSocketChainInfo(hkConstraintChainCinfo* a_info);
};
static_assert(sizeof(bhkBallSocketConstraintChain) == 0x20, "bhkBallSocketConstraintChain size");
