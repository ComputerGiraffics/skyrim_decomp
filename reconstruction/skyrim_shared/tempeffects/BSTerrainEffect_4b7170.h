// Source exposure: mixed (community declarations; names from merged units; CrashLogger PDB names; the Fallout 3 and Fallout 4 sibling decompilations through the bodies named below; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the adapted bodies are named below.
// SPDX-License-Identifier: GPL-3.0-or-later (through the included shared headers; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ToRotation follows NiQuaternion::ToRotation and NiMatrix3::SetCol of gamebryo/nimain/NiPoint3_8fcd50.h (Fallout 3 sibling, CC0-1.0). The copy of the world reference and its release run NiPointer_2fbd10 (after ObjectRef of the Fallout 4 sibling, CC0-1.0, gamebryo/nimain/NiPointer_2fbd10.h) and ReleaseSceneObject (gamebryo/nimain/SceneObjectRef.h, after bhkRefObject in bshavok/bhkRigidBody.h). NiPoint3's three-coordinate constructor (CommonLibSSE-NG, MIT) and NiPoint3::operator= (f3_decomp, CC0-1.0) come from gamebryo/nimain/NiAVObject.h. The geometry walk is that of gamebryo/nimain/FreeFunction_4b48f0.h.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:21760 (NiQuaternion::ToRotation, through the merged header; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140430000_7_f4.cpp:65 (NiPointer_2fbd10, through the merged header; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (through NiAVObject.h; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (through NiAVObject.h; CC0-1.0)
// BSTerrainEffect::UpdateEffectTransform: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTerrainEffect::UpdateInstanceTransforms: CRASHLOGGER_PDB(59818@2026.10.24)
// Function4b7de0: GUESS(low)
// TESObjectCELL::GetCell3D, TESObjectCELL::GetbhkWorld, NiControllerManager::sequenceArray, IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::GetLandHeight, TaskQueueInterface::QueueNodeAttach, NiControllerSequence::offset, NiControllerSequence::Activate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkWorld: EXE_RTTI
// bhkWorld::AddSceneObject, Function6683f0, g_tes32303b8, g_taskQueue3242650, g_noPoint20ced88, g_updateTime219e5f0: GUESS(low)
// Slot25 to Slot34, a_object, a_arg2, a_arg3, a_filter, a_arg5, a_target, a_world, a_parent, a_firstAvailable, a_fourth: GUESS(low)
// kModelHiddenFlag, kCellStaticNode, GetStaticNode, GiveParticlesWorld, SetTranslate: GUESS(low)
// ToRotation: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the adapted body in the .cpp
// The other names come from the included headers, labelled there.
#pragma once

#include <cstdint>

#include "BSTerrainEffect_4b7ee0.h"
#include "BSTerrainEffect_4b8668.h"
#include "gamebryo/nimain/NiNode.h"

// Own views of the two controller classes: NiControllerManager_f4f100.h was compiled with NiAVObject.h and failed (a second NiPointer, NiPoint3 and NiCloningProcess).
class NiControllerSequence : public NiObject
{
public:
    bool Activate(std::uint8_t a_priority, bool a_startOver, float a_weight, float a_easeInTime,
                  NiControllerSequence* a_partnerSequence, bool a_transition);  // callee at 0xf57d50

    std::uint8_t unk10[0x5C];  // 10
    float        offset;       // 6C
};

class NiControllerManager : public NiTimeController
{
public:
    NiTObjectArray<NiPointer<NiControllerSequence>> sequenceArray;  // 48
};

// The target calls the walk out of line; it is compiled in BSTerrainEffect_4b7ee0.cpp (0x4b8340).
extern template BSVisitControl TraverseScenegraphGeometries<SetTerrainPhysics>(NiAVObject*, SetTerrainPhysics&);

// Own view: bshavok/bhkRigidBody.h, which names the slot at 35, failed with BSTerrainEffect_4b7ee0.h (a second BSTArrayHeapAllocator).
class bhkWorld : public NiObject
{
public:
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void AddSceneObject(NiAVObject* a_object, bool a_arg2, bool a_arg3, std::uint32_t a_filter, bool a_arg5);  // 35
};

// Own view: TESObjectCELL_2b9710.h declares no GetbhkWorld.
class TESObjectCELL
{
public:
    NiNode*   GetCell3D() const;    // callee at 0x2be360
    bhkWorld* GetbhkWorld() const;  // callee at 0x2be9b0
};

// Own view: bsmain/TES_1a4170.h failed with the included headers (a second NiPointer).
class TES
{
public:
    bool GetLandHeight(const NiPoint3& a_position, float& a_height);  // callee at 0x1a53d0
};

// Own view: TaskQueueInterface_667a80.h failed with the included headers (a second NiRefObject); the world is not an NiAVObject, as TaskQueueInterface_667b50.h types it.
class TaskQueueInterface
{
public:
    void Function6683f0(NiAVObject* a_target, bhkWorld* a_world, std::uint32_t a_argument);                  // callee at 0x6683f0
    void QueueNodeAttach(NiAVObject* a_object, NiNode* a_parent, bool a_firstAvailable, bool a_fourth);      // callee at 0x667a80
};

bool IsTaskPoolRequired();  // callee at 0x6e49e0

extern TES*                g_tes32303b8;         // data at 0x32303b8
extern TaskQueueInterface* g_taskQueue3242650;   // data at 0x3242650
extern const NiPoint3      g_noPoint20ced88;     // data at 0x20ced88
extern float               g_updateTime219e5f0;  // data at 0x219e5f0
