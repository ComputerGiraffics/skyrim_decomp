// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the executable's run-time type information; merged units, labelled there; the pinned image listing; sibling sources fnv_decomp, f3_decomp and f4_decomp, through the included headers and the origin check).
// Code origin: original reconstruction from the pinned image listing; the record layout follows the merged BGSDecalManager_200160.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in an included header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSTempEffectGeometryDecal, BSTempEffect: EXE_RTTI
// BGSDecalManager, BGSDecalManager::skinDecalCount, BGSDecalNode, FixedStrings, FixedStrings::skinnedDecalNode, FixedStrings::GetSingleton, ProcessLists: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Initialize, Attach, Detach, Update, Get3D, GetManagerHandlesSaveLoad, GetClearWhenCellIsUnloaded, GetType, SaveGame, LoadGame, FinishLoadGame, IsInterfaceEffect, SetInterfaceEffect, GetStackable, GetStackableMatch, Push, Pop, BGSLoadGameBuffer, BGSSaveGameBuffer, TEMP_EFFECT_TYPE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGeometry, BGSTextureSet, QueuedTempEffect, TESObjectCELL, lifetime, cell, age, initialized, effectID, decal, attachedGeometry, attachedGeometryParent, decalNode, queuedDecal, texSet, texSet2, unkA8, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DECAL_CREATION_DATA, origin, direction, width, rotation, parentCell, DECAL_CREATION_DATA::unkB0: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode, AttachChild, NiAVObject, SetName, UpdateObjectUpwards, NiUpdateData, NiObject, NiPointer, NiPoint3, NiMatrix3, BSFixedString, MemoryManager, BSTSmartPointer: from the included headers, labelled there
// Adapted bodies: NiPointer::NiPointer, NiPointer::~NiPointer, NiPointer::operator=(T*), NiPointer::operator-> and NiPointer::get (through gamebryo/nimain/NiPointer.h); NiRefObject::IncRefCount and NiRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT; through gamebryo/nimain/NiRefObject.h); NiPoint3::NiPoint3 (copy) and NiAVObject::operator new (through gamebryo/nimain/NiNode_ee1330.h); MemoryManager::Instance (through bscore/MemoryManager.h); BSTSmartPointer::get (through bscore/BSTSmartPointer_739a40.h)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/BSTempEffectGeometryDecal.h:24 (the parameters of the constructor, by way of skyrim_shared/tempeffects/BSTempEffectGeometryDecal_4aaed0.h; not opened; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 (similar body: NiPointer::operator=(const NiPointer&); operator=(T*) is at line 61 there)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 (similar body: NiPointer::operator=(const NiPointer&); operator=(T*) is at line 1746 there)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 (similar body: NiRefObject::IncRefCount, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (similar body: NiRefObject::IncRefCount, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiRefObject.h:49 (similar body: NiRefObject::IncRefCount, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_0_f4.cpp:232 (similar body: NiRefObject::DecRefCount, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// BSTempEffectGeometryDecal::BSTempEffectGeometryDecal: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the declaration, by way of the accepted unit
// Function784ad0: as in the merged unit of this address
// Function2036e0: GUESS(low); named by its address, because the receiver is another class than in the merged units
// Function200700, DECAL_CREATION_DATA::skinnedDecalNode, kSkinDecalLifetime, g_processLists219e570, a_*, unk*: GUESS(low)
// Merged views tried: NiNode and NiAVObject come from gamebryo/nimain/NiNode_ee1330.h; skyrim_shared/tempeffects/BSTempEffectGeometryDecal_4aaed0.h and skyrim_shared/forms/BGSDecalManager_200160.h (the record) do not compile with it (NiRefObject redefined), and the first has no NiNode::AttachChild.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmartPointer_739a40.h"
#include "../../gamebryo/nimain/NiNode_ee1330.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class BGSTextureSet;
class BSGeometry;
class BSTempEffectGeometryDecal;
class QueuedTempEffect;
class TESObjectCELL;

// What kind of effect an object is.
enum class TEMP_EFFECT_TYPE;

// The node that the decals of a model hang below. Partial view.
class BGSDecalNode : public NiNode
{
public:
    // Several classes share the code at this address; here the receiver is the decal node.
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

// An effect that lives for a limited time in a cell.
class BSTempEffect : public NiObject
{
public:
    BSTempEffect(TESObjectCELL* a_cell, float a_lifetime);                    // callee at 0x4a9860
    ~BSTempEffect() override;                                                 // 00
    virtual void             Initialize();                                    // 25
    virtual void             Attach();                                        // 26
    virtual void             Detach();                                        // 27
    virtual bool             Update(float a_arg1);                            // 28
    virtual NiAVObject*      Get3D() const;                                   // 29
    virtual bool             GetManagerHandlesSaveLoad() const;               // 2A
    virtual bool             GetClearWhenCellIsUnloaded() const;              // 2B
    virtual TEMP_EFFECT_TYPE GetType() const;                                 // 2C
    virtual void             SaveGame(BGSSaveGameBuffer* a_buf);              // 2D
    virtual void             LoadGame(BGSLoadGameBuffer* a_buf);              // 2E
    virtual void             FinishLoadGame(BGSLoadGameBuffer* a_buf);        // 2F
    virtual bool             IsInterfaceEffect() const;                       // 30
    virtual void             SetInterfaceEffect(bool a_set);                  // 31
    virtual bool             GetStackable() const;                            // 32
    virtual bool             GetStackableMatch(BSTempEffect* a_effect) const;  // 33
    virtual void             Push();                                          // 34
    virtual void             Pop();                                           // 35

    float          lifetime;     // 10
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint32_t  effectID;     // 28
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

// A decal that follows the skinned shape it is drawn on. The members are those of the accepted unit,
// skyrim_shared/tempeffects/BSTempEffectGeometryDecal_4aaed0.h, but for unkA8, which this caller compares as a signed number.
class BSTempEffectGeometryDecal : public BSTempEffect
{
public:
    // Allocates on the game heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Three parameters have other types than in the accepted unit, which takes the points as const NiPoint3& and a float for the
    // matrix. This caller makes a copy of each point for the call and passes the address of the matrix in the record. The accepted
    // body reads none of the three, so it does not show their types.
    BSTempEffectGeometryDecal(TESObjectCELL* a_cell, float a_lifetime, const DECAL_CREATION_DATA& a_data, BSGeometry* a_geometry,
        NiPoint3 a_origin, NiPoint3 a_direction, float a_width, const NiMatrix3& a_rotation, std::uint32_t a_bodyParts);  // callee at 0x4aaed0
    ~BSTempEffectGeometryDecal() override;  // 00

    NiPointer<BSGeometry>             decal;                   // 30
    NiPointer<BSGeometry>             attachedGeometry;        // 38
    NiPointer<NiNode>                 attachedGeometryParent;  // 40
    NiPointer<NiNode>                 decalNode;               // 48
    BSTSmartPointer<QueuedTempEffect> queuedDecal;             // 50
    BGSTextureSet*                    texSet;                  // 58
    BGSTextureSet*                    texSet2;                 // 60
    NiMatrix3                         rotation;                // 68
    NiPoint3                          origin;                  // 8C
    NiPoint3                          direction;               // 98
    float                             width;                   // A4
    std::int32_t                      unkA8;                   // A8
    std::uint32_t                     flags;                   // AC
    bool                              unkB0;                   // B0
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
