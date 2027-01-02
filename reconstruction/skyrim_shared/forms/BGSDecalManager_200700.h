// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the executable's run-time type information; merged units, labelled there; the pinned image listing; sibling sources fnv_decomp, f3_decomp and f4_decomp, through the included headers and the origin check).
// Code origin: original reconstruction from the pinned image listing; the record layout follows the merged BGSDecalManager_200160.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in an included header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BGSDecalManager, BGSDecalManager::skinDecalCount, BGSDecalNode, BSTempEffectGeometryDecal, decalNode, queuedDecal, unkA8, Initialize, Get3D, BSGeometry, TESObjectCELL, FixedStrings, FixedStrings::skinnedDecalNode, FixedStrings::GetSingleton, QueuedTempEffect, ProcessLists, DECAL_CREATION_DATA::unkB0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DECAL_CREATION_DATA, origin, direction, width, rotation, parentCell: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode, AttachChild, NiAVObject, SetName, UpdateObjectUpwards, NiUpdateData, NiObject, NiPointer, NiPoint3, NiMatrix3, BSFixedString, MemoryManager: from the included headers, labelled there
// Adapted bodies: NiPointer::NiPointer, NiPointer::~NiPointer, NiPointer::operator=(T*), NiPointer::operator-> and NiPointer::get (through gamebryo/nimain/NiPointer.h); NiRefObject::IncRefCount and NiRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT; through gamebryo/nimain/NiRefObject.h); NiPoint3::NiPoint3 (copy) and NiAVObject::operator new (through gamebryo/nimain/NiNode_ee1330.h); MemoryManager::Instance (through bscore/MemoryManager.h)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 (similar body: NiPointer::operator=(const NiPointer&); operator=(T*) is at line 61 there)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 (similar body: NiPointer::operator=(const NiPointer&); operator=(T*) is at line 1746 there)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 (similar body: NiRefObject::IncRefCount, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (similar body: NiRefObject::IncRefCount, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiRefObject.h:49 (similar body: NiRefObject::IncRefCount, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_0_f4.cpp:232 (similar body: NiRefObject::DecRefCount, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Function784ad0, Function2036e0: as in the merged units of these addresses
// Function200700, DECAL_CREATION_DATA::skinnedDecalNode, kSkinDecalLifetime, g_processLists219e570, a_*, unk*: GUESS(low)
// Merged views tried: NiNode and NiAVObject come from gamebryo/nimain/NiNode_ee1330.h; skyrim_shared/tempeffects/BSTempEffectGeometryDecal_4aaed0.h and skyrim_shared/forms/BGSDecalManager_200160.h (the record) do not compile with it (NiRefObject redefined), and the first has no NiNode::AttachChild.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiNode_ee1330.h"

class TESObjectCELL;
class BGSDecalNode;
class QueuedTempEffect;

class BSGeometry;
class BSTempEffectGeometryDecal;

// The node that the decals of a model hang below. Partial view.
class BGSDecalNode : public NiNode
{
public:
    // The PDB names the function at this address BSCullingProcess::AppendNonAccum, one of the classes that share
    // its code; here the receiver is the decal node.
    void Function2036e0(BSTempEffectGeometryDecal* a_decal);  // callee at 0x2036e0
};

// What a new decal is made from. Partial view.
struct DECAL_CREATION_DATA
{
    NiPoint3       origin;         // 00
    NiPoint3       direction;      // 0C
    std::uint8_t   unk18[0x34];    // 18
    float          width;          // 4C
    std::uint8_t   unk50[0x8];     // 50
    NiMatrix3      rotation;       // 58
    std::uint8_t   unk7C[0x4];     // 7C
    TESObjectCELL* parentCell;     // 80
    std::uint8_t   unk88[0x8];     // 88
    NiNode*        skinnedDecalNode;  // 90
    std::uint8_t   unk98[0x18];    // 98
    std::uint32_t  unkB0;          // B0
};
static_assert(offsetof(DECAL_CREATION_DATA, width) == 0x4C, "DECAL_CREATION_DATA::width offset");
static_assert(offsetof(DECAL_CREATION_DATA, parentCell) == 0x80, "DECAL_CREATION_DATA::parentCell offset");
static_assert(offsetof(DECAL_CREATION_DATA, unkB0) == 0xB0, "DECAL_CREATION_DATA::unkB0 offset");

// A decal that follows the skinned shape it is drawn on. Partial view.
class BSTempEffectGeometryDecal : public NiObject
{
public:
    // Allocates on the game heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The parameters differ from those of the accepted unit, skyrim_shared/tempeffects/BSTempEffectGeometryDecal_4aaed0.h: it takes the two
    // points as const NiPoint3& and the eighth parameter as float a_rotation. This caller makes a copy of each point for the call
    // and passes the address of the matrix in the record. The accepted body reads none of the three, so it does not show their
    // types. With the accepted types this function does not match.
    BSTempEffectGeometryDecal(TESObjectCELL* a_cell, float a_lifetime, const DECAL_CREATION_DATA& a_data, BSGeometry* a_geometry,
        NiPoint3 a_origin, NiPoint3 a_direction, float a_width, const NiMatrix3& a_rotation, std::uint32_t a_unkB0);  // callee at 0x4aaed0

    virtual void        Initialize();    // 25
    virtual void        Slot26();        // 26
    virtual void        Slot27();        // 27
    virtual void        Slot28();        // 28
    virtual NiAVObject* Get3D() const;   // 29

    std::uint8_t           unk10[0x38];  // 10
    NiPointer<NiNode>      decalNode;    // 48
    QueuedTempEffect*      queuedDecal;  // 50
    std::uint8_t           unk58[0x50];  // 58
    std::int32_t           unkA8;        // A8
    std::uint8_t           unkAC[0xC];   // AC
};
static_assert(offsetof(BSTempEffectGeometryDecal, unkA8) == 0xA8, "BSTempEffectGeometryDecal::unkA8 offset");
static_assert(sizeof(BSTempEffectGeometryDecal) == 0xB8, "BSTempEffectGeometryDecal size");

// The shared table of names. Partial view.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    std::uint8_t  unk00[0x78];       // 00
    BSFixedString skinnedDecalNode;  // 78
};

// The lists of running actors and effects.
class ProcessLists
{
public:
    void Function784ad0(BSTempEffectGeometryDecal* a_effect);  // callee at 0x784ad0
};

extern ProcessLists* g_processLists219e570;  // data at 0x219e570

// Partial view: only the counters at its start.
class BGSDecalManager
{
public:
    void Function200700(DECAL_CREATION_DATA& a_data, BGSDecalNode* a_parent, BSGeometry* a_geometry);  // compared: 0x200700

    std::uint8_t  unk00[0x10];     // 00
    std::uint32_t skinDecalCount;  // 10
};
