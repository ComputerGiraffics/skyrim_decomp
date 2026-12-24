// Source exposure: mixed (the pinned image listing and its run-time type information and reflection data; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; the shape follows merged 0xbb74e0 (bshavok/BSEventOnDeactivateModifier_bb74e0), with the class and its members replaced.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb16e40 hkbRigidBodyRagdollControlsModifier::hkbRigidBodyRagdollControlsModifier
// CI hash: 0xb16e40 ??0hkbRigidBodyRagdollControlsModifier@@QEAA@XZ
// Adapted bodies: the constructor follows merged 0xbb74e0 (bshavok/BSEventOnDeactivateModifier_bb74e0).
#include "hkbRigidBodyRagdollControlsModifier_b16e40.h"

// Sets a new object to its starting values.
hkbRigidBodyRagdollControlsModifier::hkbRigidBodyRagdollControlsModifier() :
    unk50(0.17f),
    unk54(0.0f),
    unk58(1.0f),
    unk5C(0.6f),
    unk60(0.05f),
    unk64(1.4f),
    unk68(1.8f),
    unk6C(0.1f),
    unk70(0.3f),
    unk74(0.3f),
    unk78(0.03f),
    unk7C(0.1f),
    unk80(0.0f)
{
    userData |= kUserDataBits;
}
