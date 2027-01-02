// Source exposure: mixed (community declarations; names from merged units; CrashLogger PDB names; the executable's run-time type information; the Fallout 3 and Fallout 4 sibling decompilations through the bodies named below; the pinned image listing).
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
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4b7170 BSTerrainEffect::UpdateEffectTransform
// CI hash: 0x4b7170 ?UpdateEffectTransform@BSTerrainEffect@@QEAAXXZ
#include "BSTerrainEffect_4b7170.h"

constexpr std::uint32_t kModelHiddenFlag = 0x8;
constexpr std::uint16_t kCellStaticNode = 4;

// True when any coordinate differs.
static inline bool operator!=(const NiPoint3& a_first, const NiPoint3& a_second)
{
    return a_first.x != a_second.x || a_first.y != a_second.y || a_first.z != a_second.z;
}

// Puts the object at a place relative to its parent.
static inline void SetTranslate(NiAVObject* a_object, float a_x, float a_y, float a_z)
{
    a_object->local.translate = NiPoint3(a_x, a_y, a_z);
}

// Writes the rotation as a matrix, a column at a time.
static inline void ToRotation(const NiQuaternion& a_source, NiMatrix3& a_rotation)
{
    const float tx = 2.0f * a_source.x;
    const float ty = 2.0f * a_source.y;
    const float tz = 2.0f * a_source.z;
    const float twx = tx * a_source.w;
    const float twy = ty * a_source.w;
    const float twz = tz * a_source.w;
    const float txx = tx * a_source.x;
    const float txy = ty * a_source.x;
    const float txz = tz * a_source.x;
    const float tyy = ty * a_source.y;
    const float tyz = tz * a_source.y;
    const float tzz = tz * a_source.z;

    a_rotation.m00 = 1.0f - (tyy + tzz);
    a_rotation.m10 = txy + twz;
    a_rotation.m20 = txz - twy;
    a_rotation.m01 = txy - twz;
    a_rotation.m11 = 1.0f - (txx + tzz);
    a_rotation.m21 = tyz + twx;
    a_rotation.m02 = txz + twy;
    a_rotation.m12 = tyz - twx;
    a_rotation.m22 = 1.0f - (txx + tyy);
}

// The node of the cell that static objects hang from, or null.
static inline NiNode* GetStaticNode(const TESObjectCELL* a_cell)
{
    NiNode* const cellNode = a_cell->GetCell3D();
    return cellNode && kCellStaticNode < cellNode->childrenUsed ? static_cast<NiNode*>(cellNode->children[kCellStaticNode]) : nullptr;
}

// Lets the particle systems under a model collide in a world.
static inline void GiveParticlesWorld(const NiPointer<NiAVObject>& a_model, const SceneObjectRef<bhkWorld>& a_world, std::uint32_t a_filter)
{
    SetTerrainPhysics setPhysics{ a_world, a_filter };
    TraverseScenegraphGeometries(a_model.get(), setPhysics);
}

// Puts the model on the ground at the effect's place and attaches it to the cell.
void BSTerrainEffect::UpdateEffectTransform()
{
    if (cell && cell->GetCell3D() && position != g_noPoint20ced88) {
        float height;
        g_tes32303b8->GetLandHeight(position, height);
        SetTranslate(model, position.x, position.y, height);
        ToRotation(orientation, model->local.rotate);

        NiUpdateData updateData = { 0.0f, 0 };
        model->UpdateObjectUpwards(updateData);
        UpdateInstanceTransforms(terrainAdjustments);
        Function4b7de0();
        model->UpdateObjectUpwards(updateData);

        if (NiTimeController* const controller = model->controllers) {
            NiControllerManager* const manager = controller->AsNiControllerManager();
            if (manager && 0 < manager->sequenceArray._size) {
                NiControllerSequence* const sequence = manager->sequenceArray._data[0].get();
                sequence->offset = age - g_updateTime219e5f0;
                sequence->Activate(0, false, 1.0f, 0.0f, nullptr, false);
            }
        }
        model->flags &= ~kModelHiddenFlag;

        physicsWorld = cell->GetbhkWorld();
        NiNode* const parent = GetStaticNode(cell);
        if (physicsWorld.get() && parent) {
            if (IsTaskPoolRequired()) {
                g_taskQueue3242650->Function6683f0(model, physicsWorld.get(), 0);
                g_taskQueue3242650->QueueNodeAttach(model, parent, true, false);
            } else {
                parent->AttachChild(model, true);
                physicsWorld.get()->AddSceneObject(model, true, true, 0, false);
            }

            GiveParticlesWorld(model, physicsWorld, physicsGroup);
            initialized = true;
            return;
        }
    }
    initialized = false;
}
