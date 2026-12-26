// Source exposure: mixed (the image's run-time type information; one Fallout 4 symbol name; the pinned image listing; declarations of unmapped/support/List6b7650.h, bscore/BSTArray_3aa130.h, bscore/BSReadWriteLock.h, bscore/AutoMemContext.h, gamebryo/nimain/NiPointer.h, gamebryo/niparticle/BSParticleSystemManager_ff02a0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Append and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// 0xfef9d0 BSParticleSystemManager_fef9d0::Add
// Adapted bodies: Append and ConstructItems in List6b7650.h, from repository unit 0x27e540
// CI hash: 0xfef9d0 ?Add@BSParticleSystemManager_fef9d0@@QEAAXIPEAVNiRefObject@@@Z
#include "BSParticleSystemManager_fef9d0.h"

// Under both locks, hands a_object to the child at a_index; when there is no such child, appends a counted pointer to
// a_object to the list of the first entry with that index, and does nothing when no entry has it.
void BSParticleSystemManager_fef9d0::Add(std::uint32_t a_index, NiRefObject* a_object)
{
    BSWriteLockGuard   guard(g_sceneGraphLock332e310);
    SpinGuardfef9d0    spin(g_entryLock332e318);
    AutoMemContext     context(kListContextfef9d0);
    Childfef9d0* const child = ChildAt(a_index);
    if (child) {
        child->Attach(a_object);
    } else {
        AddToEntry(a_index, a_object);
    }
}
