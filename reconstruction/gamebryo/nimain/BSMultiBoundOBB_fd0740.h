// Source exposure: mixed (community headers, symbol tables, CrashLogger PDB names and the pinned image listing; through BSMultiBoundAABB_fce760.h, sibling source; the image's run-time type information, FO4 symbol files).
// Code origin: adapted from pull request 1841 of this repository by TaylorTurnerIT (commit 18b6a0c5b5, closed unmerged; submitted under CC0-1.0) and finished here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundOBB: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSMultiBoundOBB::rotation, BSMultiBoundOBB::GetType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundOBB::unk64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); what it means is a guess
// BSMultiBoundOBB::CreateClone, BSMultiBoundOBB::IsEqual, BSMultiBoundOBB::GetWithinPoint: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBoundOBB::CheckBound, BSMultiBoundOBB::WithinFrustum, BSMultiBoundOBB::CompletelyWithinFrustum, BSMultiBoundOBB::MoveToWorld: SYMBOLS(fo4-pdb); names permitted by the 2026-11-22 decision in docs/authorizations.md
// BSMultiBoundOBB::Functionfd0af0: GUESS(low)
// a_cloning, a_object, a_planes, a_pos, a_targetBound, a_transform, isAxisAligned: GUESS(low) STANDIN; placeholder names
// BSMultiBoundAABB::SetCenter, BSMultiBoundAABB::center: from gamebryo/nimain/BSMultiBoundAABB_fce760.h, labelled there
// NiBound, NiCloningProcess, NiFrustumPlanes, NiMatrix3, NiPoint3, NiTransform, BSMultiBound, NiObject, BSMultiBoundAABB, BSMultiBoundAABB::size: from the headers that the exposure line names, labelled there
#pragma once

#include <cstdint>

#include "gamebryo/nimain/BSMultiBoundAABB_fce760.h"

class BSMultiBoundOBB : public BSMultiBoundAABB
{
public:
    ~BSMultiBoundOBB() override;                                                            // 00
    NiObject*     CreateClone(NiCloningProcess& a_cloning) override;                        // 17
    bool          IsEqual(NiObject* a_object) override;                                     // 1C
    std::uint32_t GetType() const override;                                                 // 25
    std::uint32_t CheckBound(const NiBound& a_targetBound) const override;                  // 28
    std::uint32_t CheckBound(const BSMultiBound& a_targetBound) const override;             // 27
    bool          WithinFrustum(const NiFrustumPlanes& a_planes) const override;            // 29
    bool          CompletelyWithinFrustum(const NiFrustumPlanes& a_planes) const override;  // 2A
    bool          GetWithinPoint(const NiPoint3& a_pos) const override;                     // 2C
    bool          MoveToWorld(const NiTransform& a_transform) override;                     // 2E, compared: 0xfd0740

    bool Functionfd0af0() const;  // callee at 0xfd0af0

    NiMatrix3 rotation;  // 40
    bool      unk64;     // 64
};
static_assert(sizeof(BSMultiBoundOBB) == 0x68, "BSMultiBoundOBB size");
