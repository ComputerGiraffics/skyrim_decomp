// Source exposure: mixed (the sibling momusdigital/f4_decomp@ac7151ed; names in merged units of this repository; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted body is named below.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: AIProcess::Function732930, after momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e80000_3_f4.cpp:160 (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x732930 AIProcess::Function732930
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e80000_3_f4.cpp:160 (CheckIfHasObject_LowOrMiddleHigh)
#include "AIProcess_732930.h"

// Whether an actor has what its package is about: the wanted number of an object or of a kind of object, or the object that one
// reference is made from.
bool AIProcess::Function732930(Actor* apActor, std::int32_t aiCount)
{
    bool bResult;
    const PackageTarget* const pTarget = CurrentPackage.pPackage->pPackTarg;
    if (pTarget) {
        const PACK_TARG_TYPE eType = pTarget->GetTargType();
        // A process below the middle high level does not remember the kind of object that was found.
        PACKAGE_OBJECT_TYPE eUnused;
        PACKAGE_OBJECT_TYPE& eFoundType = pMiddleHigh ? pMiddleHigh->eFoundObjectType : eUnused;
        switch (eType) {
        case PTT_REFERENCE:
        case PTT_LINKEDREF: {
            const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> spTarget(CurrentPackage.GetTarget());
            bResult = spTarget ? apActor->Function68be80(spTarget->pObjectReference, PACKAGE_OBJECT_TYPE_NONE, 1, spTarget->GetFormID(), eFoundType) : false;
            break;
        }
        case PTT_OBJECT:
            bResult = apActor->Function68be80(pTarget->GetTargObject(), PACKAGE_OBJECT_TYPE_NONE, aiCount, 0, eFoundType);
            break;
        case PTT_TYPE:
            bResult = apActor->Function68be80(nullptr, pTarget->GetTargObjectType(), aiCount, 0, eFoundType);
            break;
        default:
            bResult = false;
            break;
        }
    } else {
        bResult = false;
    }
    return bResult;
}
