// Source exposure: mixed (the pinned image listing and its run-time type information and reflection data; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; the shape follows merged 0xbb74e0 (bshavok/BSEventOnDeactivateModifier_bb74e0), with the class and its members replaced.
// SPDX-License-Identifier: CC0-1.0
// hkbRigidBodyRagdollControlsModifier: EXE_RTTI STANDIN; the class of the table that the constructor stores, only the members it writes are typed
// Declared again here: the merged hkbRigidBodyRagdollControlsModifier_ae6c80.h stands on the loaded-object hkbNode.h and has no members.
// unk50, unk54, unk58, unk5C, unk60, unk64, unk68, unk6C, unk70, unk74, unk78, unk7C, unk80, unk90: GUESS(low); offsets and sizes are from the listing
// kUserDataBits: GUESS(low); the meaning of the bits is not known
// Adapted bodies: the constructor follows merged 0xbb74e0 (bshavok/BSEventOnDeactivateModifier_bb74e0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class hkbRigidBodyRagdollControlsModifier : public hkbModifier
{
public:
    hkbRigidBodyRagdollControlsModifier();
    // Declared only: the table needs it, and its body is another function.
    ~hkbRigidBodyRagdollControlsModifier() override;

    float                      unk50;  // 50
    float                      unk54;  // 54
    float                      unk58;  // 58
    float                      unk5C;  // 5C
    float                      unk60;  // 60
    float                      unk64;  // 64
    float                      unk68;  // 68
    float                      unk6C;  // 6C
    float                      unk70;  // 70
    float                      unk74;  // 74
    float                      unk78;  // 78
    float                      unk7C;  // 7C
    float                      unk80;  // 80
    // alignas: in the image's reflection data the numbers before this pointer are one structure, which ends at 0x90.
    alignas(16) hkRefPtr<void> unk90;  // 90

private:
    static constexpr std::uint64_t kUserDataBits = 0x1;
};
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, unk50) == 0x50, "hkbRigidBodyRagdollControlsModifier::unk50 offset");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, unk54) == 0x54, "hkbRigidBodyRagdollControlsModifier::unk54 offset");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, unk58) == 0x58, "hkbRigidBodyRagdollControlsModifier::unk58 offset");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, unk5C) == 0x5c, "hkbRigidBodyRagdollControlsModifier::unk5C offset");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, unk60) == 0x60, "hkbRigidBodyRagdollControlsModifier::unk60 offset");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, unk64) == 0x64, "hkbRigidBodyRagdollControlsModifier::unk64 offset");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, unk68) == 0x68, "hkbRigidBodyRagdollControlsModifier::unk68 offset");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, unk6C) == 0x6c, "hkbRigidBodyRagdollControlsModifier::unk6C offset");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, unk70) == 0x70, "hkbRigidBodyRagdollControlsModifier::unk70 offset");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, unk74) == 0x74, "hkbRigidBodyRagdollControlsModifier::unk74 offset");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, unk78) == 0x78, "hkbRigidBodyRagdollControlsModifier::unk78 offset");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, unk7C) == 0x7c, "hkbRigidBodyRagdollControlsModifier::unk7C offset");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, unk80) == 0x80, "hkbRigidBodyRagdollControlsModifier::unk80 offset");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, unk90) == 0x90, "hkbRigidBodyRagdollControlsModifier::unk90 offset");
static_assert(sizeof(hkbRigidBodyRagdollControlsModifier) == 0xa0, "hkbRigidBodyRagdollControlsModifier size");
