// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and symbol names through the included headers).
// Code origin: explicit instantiation of the two-shape support template of the merged header Sphere_56ba40.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140930000_8_f2.cpp:7
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Recipe reason: the direction test has no unordered-result check, as in the merged units of the same template.
// 0x56a310 CombatMathUtilities::CalculateSupport<CombatMathUtilities::SweptShape<CombatMathUtilities::Sphere>, CombatMathUtilities::Sphere>
// CI hash: 0x56a310 ??$CalculateSupport@V?$SweptShape@VSphere@CombatMathUtilities@@@CombatMathUtilities@@VSphere@2@@CombatMathUtilities@@YA?AVNiPoint3@@AEBV?$SweptShape@VSphere@CombatMathUtilities@@@0@AEBVSphere@0@AEBV1@@Z
// Adapted bodies: none in this file; the compared bodies are the templates and inline functions of the included headers.
#include "Sphere_56a310.h"

// Support point of the difference between a swept sphere and a sphere.
template NiPoint3 CombatMathUtilities::CalculateSupport(const SweptShape<Sphere>&, const Sphere&, const NiPoint3&);
