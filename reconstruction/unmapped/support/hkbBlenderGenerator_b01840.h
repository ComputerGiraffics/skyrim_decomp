// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through bshavok/hkbBlenderGenerator.h, CommonLibSSE-NG declarations and CrashLogger PDB names and layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkbBindable_b01840: STANDIN EXE_RTTI; partial view of hkbBindable (bshavok/hkbNode.h), which lacks the slots of the class's table after 00
// NodeVisitorb01840, Vfunc00, Vfunc03, Unk_01, Unk_02, a_node, a_visitor, count, i, child: GUESS(low) STANDIN; roles unknown, table slots numbered in hex
// hkbBlenderGenerator, Functionb01840, unk60: from bshavok/hkbBlenderGenerator.h, labelled there
// hkbBindable: from bshavok/hkbNode.h, labelled there
// _data, _size: from bshavok/hkArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkbBlenderGenerator.h"

// This unit's function belongs to hkbBlenderGenerator, which the included header declares. The image's own description of that
// class calls unk60 its children.
static_assert(offsetof(hkbBlenderGenerator, unk60) == 0x60, "hkbBlenderGenerator::unk60 offset");

// guess: something that is shown the nodes of a graph one by one.
class NodeVisitorb01840
{
public:
    virtual void Vfunc00(hkbBindable* a_node);  // 00
};

// A child of a blender generator, with the table slots that its class takes from hkbBindable.
class hkbBindable_b01840 : public hkbBindable
{
public:
    virtual void Unk_01();                               // 01
    virtual void Unk_02();                               // 02
    virtual void Vfunc03(NodeVisitorb01840* a_visitor);  // 03
};
