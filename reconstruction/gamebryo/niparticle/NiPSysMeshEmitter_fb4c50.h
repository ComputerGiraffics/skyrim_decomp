// Source exposure: mixed (community declarations; the executable's RTTI; through NiPointer.h, community headers and sibling source; the contributor-owned pack).
// Code origin: original; the listing, the executable's RTTI and community declarations only (NiPointer comes from the shared NiPointer.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysMeshEmitter, NiPSysEmitter, NiPSysModifier, NiTArray, NiTNewInterface, NiGeometry, BSTriShape: EXE_RTTI
// NiPSysMeshEmitter::~NiPSysMeshEmitter: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysModifier::~NiPSysModifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTArray::~NiTArray, NiTArray::base, NiTArray::maxSize, NiTArray::size, NiTArray::eSize, NiTArray::growBy: GUESS(low); as in gamebryo/nimain/NiTArray152b3a0.h in this repository
// NiPSysModifier::unk08, NiPSysEmitter::unk30, NiPSysMeshEmitter::triShapes, NiPSysMeshEmitter::meshes, NiPSysMeshEmitter::unkA0: GUESS(low)
#pragma once

#include <cstdint>
#include "../nimain/NiPointer.h"

// NiGeometry, BSTriShape: reduced to their reference-counted base
class NiGeometry : public NiRefObject
{
};

class BSTriShape : public NiRefObject
{
};

template <class T>
class NiTNewInterface
{
};

// The array owns its element block, which was created with new[].
template <class T, class Allocator>
class NiTArray
{
public:
    virtual ~NiTArray() { delete[] base; }

    T* base;                // 08
    std::uint16_t maxSize;  // 10
    std::uint16_t size;     // 12
    std::uint16_t eSize;    // 14
    std::uint16_t growBy;   // 16
};

class NiPSysModifier
{
public:
    virtual ~NiPSysModifier();  // out of line

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

class NiPSysEmitter : public NiPSysModifier
{
public:
    std::uint8_t unk30[0x40];  // 30
};
static_assert(sizeof(NiPSysEmitter) == 0x70, "NiPSysEmitter size");

// The destructor is implicit: the two mesh lists are released, then the emitter base runs.
class NiPSysMeshEmitter : public NiPSysEmitter
{
public:
    NiPSysMeshEmitter();

    NiTArray<NiPointer<BSTriShape>, NiTNewInterface<NiPointer<BSTriShape>>> triShapes;  // 70
    NiTArray<NiPointer<NiGeometry>, NiTNewInterface<NiPointer<NiGeometry>>> meshes;     // 88
    std::uint8_t unkA0[0x18];                                                          // A0
};
static_assert(sizeof(NiPSysMeshEmitter) == 0xB8, "NiPSysMeshEmitter size");
