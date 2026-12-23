// Source exposure: mixed (the pinned image listing and its RTTI; through hkbGenerator.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbBlenderGenerator: EXE_RTTI; an RTTI base class name of the Havok behaviour nodes that derive from it
// unk48, unk4C, unk50, unk54, unk58, unk5A, unk5C, unk60, unk70, unk80, unk90, unk98, unk9C: GUESS(low); named by offset, typed by the width its copy constructor stores
// Functionb01840, Functionb01df0: GUESS(low); slots 03 and 17 of the class's table, where hkbNode.h declares only the destructor
// Functionb21d20, NodeVisitorb01840, a_visitor, a_context, a_arg2, a_arg3, a_arg4, a_worldFromModel, a_referencePose: GUESS(low)
// hkbContext_b01df0: from unmapped/support/hkbContext_b01df0.h, labelled there
// hkQsTransform: from bshavok/hkQsTransform.h, labelled there
// The shared base of the Havok behaviour Clone units: what their copy constructors show, and two functions of its own.
#pragma once

#include "hkbGenerator.h"
#include "hkArray.h"

class NodeVisitorb01840;
class hkbContext_b01df0;
struct hkQsTransform;

class hkbBlenderGenerator : public hkbGenerator
{
public:
    // Calls slot 00 of a_visitor with this node, then slot 03 of every child with a_visitor (guess: a walk of the graph).
    void Functionb01840(NodeVisitorb01840* a_visitor);  // compared: 0xb01840, in unmapped/support/hkbBlenderGenerator_b01840.cpp
    // Passes the second and third arguments on to the callee, with the worldFromModel of the context's character and the
    // reference pose of its skeleton. The last argument is not used.
    void Functionb01df0(const hkbContext_b01df0& a_context, void* a_arg2, void* a_arg3, void* a_arg4);  // compared: 0xb01df0, in unmapped/support/hkbBlenderGenerator_b01df0.cpp
    // Not reconstructed here; guess: blends the children's poses.
    void Functionb21d20(void* a_arg2, void* a_arg3, const hkQsTransform* a_worldFromModel, const hkQsTransform* a_referencePose);  // callee at 0xb21d20, declared only

    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
    std::uint16_t unk58;  // 58
    std::uint16_t unk5A;  // 5A
    std::uint8_t  unk5C;  // 5C
    hkArray<void> unk60;  // 60
    hkArray<void> unk70;  // 70
    hkArray<void> unk80;  // 80
    std::uint64_t unk90;  // 90
    std::uint32_t unk98;  // 98
    std::uint16_t unk9C;  // 9C
};
static_assert(sizeof(hkbBlenderGenerator) == 0xA0, "hkbBlenderGenerator size");
