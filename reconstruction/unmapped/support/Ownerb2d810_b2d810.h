// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/hkClass_ab1720.h, bshavok/hkPackfileWriter_c59040.h, bshavok/hkArray.h and leaves/ClassDescriptorInitializers3.h, labelled there; CommonLibSSE-NG and CrashLogger PDB names through them).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Ownerb2d810, ClassTableb2d810, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Functionb2d810, Expressionb00f90, Functionb00f90, Elementb2d810, unk00, unk28, unk30, a_context, a_list, a_object, count, element, registry: GUESS(low)
// hkClass, hkClass::isSuperClass, hkClassBool, value: from bshavok/hkClass_ab1720.h, labelled there
// TypeRegistryProvider, GetRegistry, g_typeRegistryProvider: from bshavok/hkPackfileWriter_c59040.h, labelled there
// hkArray, _data, _size: from bshavok/hkArray.h, labelled there
// ClassSlot_325c2c0: from leaves/ClassDescriptorInitializers3.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"
#include "../../bshavok/hkClass_ab1720.h"
#include "../../bshavok/hkPackfileWriter_c59040.h"
#include "../../leaves/ClassDescriptorInitializers3.h"

// guess: a table of classes; only the slot that gives an object's class is used.
class ClassTableb2d810
{
public:
    virtual void Unk_00();                                 // 00
    virtual void Unk_01();                                 // 01
    virtual void Unk_02();                                 // 02
    virtual void Unk_03();                                 // 03
    virtual const hkClass* Unk_04(const void* a_object);  // 04
};

// guess: the object an element refers to.
class Expressionb00f90
{
public:
    // Not reconstructed here; guess: sets the object up with the context.
    void Functionb00f90(void* a_context);
};

// One element of the list; only unk28 is used.
struct Elementb2d810
{
    std::uint64_t     unk00[5];  // 00, only keeps the offsets
    Expressionb00f90* unk28;     // 28
    std::uint64_t     unk30[3];  // 30, only keeps the offsets
};
static_assert(sizeof(Elementb2d810) == 0x48, "Elementb2d810 size");

// guess: the holder of the function.
class Ownerb2d810
{
public:
    // Goes through the list and, for each element with an object, asks the registry for its class. When the class
    // in ClassSlot_325c2c0 passes isSuperClass for it, passes the context to the object.
    static void Functionb2d810(void* a_context, const hkArray<Elementb2d810>& a_list);  // compared: 0xb2d810
};
