// Source exposure: mixed (community headers; the pinned image listing; the image's run-time type information).
// Code origin: adapted from this project's reconstruction of 0x21e870 (reconstruction/gamebryo/nimain/NiAVObject_21e870.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: adapted from this project's reconstruction of 0x21e870 (reconstruction/gamebryo/nimain/NiAVObject_21e870.h)
// 0x1518110 TraverseScenegraphGeometries<ShaderFlagsVisitor1518110>
// CI hash: 0x1518110 ??$TraverseScenegraphGeometries@UShaderFlagsVisitor1518110@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUShaderFlagsVisitor1518110@@@Z
#include "NiAVObject_1518110.h"

// Instantiates the geometry walk that looks for the two kinds of shader flags in a subtree.
template BSVisitControl TraverseScenegraphGeometries<ShaderFlagsVisitor1518110>(NiAVObject* object, ShaderFlagsVisitor1518110& visitor);
