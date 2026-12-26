// Source exposure: mixed (body shape from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; gamebryo/nimain/NiIntersector_f43710.h and gamebryo/nimain/NiSphereBV_f3c440.h, labelled there; community headers and the public New Vegas and Fallout 3 sibling decompilations through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_e_f2.cpp:333
// NiCapsuleSphereIntersector, ComputeContactInformation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_kCapsule, m_kSphere, m_fInvRadiusSqr, m_fParameter: GUESS(medium) STANDIN; named like the members of NiBoxCapsuleIntersector
// g_unitZ20ced68: GUESS(low) STANDIN
// a_velocity0, a_velocity1, closestPoint, sphereCenter: GUESS(low)
// NiIntersector, NiSphereBV, NiPoint3, Unitize, Pseudodistance, m_eIntersectionType, IT_CONTACT, m_fContactTime, m_kContactNormal, m_kContactPoint, a_time, GetCenter, m_fRadius, NiCapsuleBV, GetCapsule, m_kSegment, GetPoint: from gamebryo/nimain/NiIntersector_f43710.h, gamebryo/nimain/NiSphereBV_f3c440.h, gamebryo/nimain/NiPoint3_f23b90.h, gamebryo/nimain/NiBoundingVolume_f3a140.h, labelled there
#pragma once

#include "NiIntersector_f43710.h"
#include "NiSphereBV_f3c440.h"

extern const NiPoint3 g_unitZ20ced68;  // data at 0x20ced68

// Finds when and where a moving capsule and a moving sphere touch. A stand-in: main's declaration of
// this class beside its accepted constructor stands on stand-in bases without the contact fields of the intersector, the
// capsule's segment or the sphere's centre, so it is declared again here over main's NiIntersector and NiSphereBV.
class NiCapsuleSphereIntersector : public NiIntersector
{
public:
    float Pseudodistance(const NiPoint3& a_velocity0, const NiPoint3& a_velocity1, float a_time) const override;
    void  ComputeContactInformation(const NiPoint3& a_velocity0, const NiPoint3& a_velocity1) override;  // compared: 0xf46170

private:
    const NiCapsuleBV& m_kCapsule;       // 40
    const NiSphereBV&  m_kSphere;        // 48
    float              m_fInvRadiusSqr;  // 50
    float              m_fParameter;     // 54, where the closest point lies on the capsule's segment
};
static_assert(sizeof(NiCapsuleSphereIntersector) == 0x58, "NiCapsuleSphereIntersector size");
