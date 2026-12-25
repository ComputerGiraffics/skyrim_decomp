// Source exposure: mixed (the pinned image listing and its run-time type information; the array of the included bscore/BSTArray_3aa130.h, which draws on sibling game code, type information and community headers; the storage of the included List6b7650.h; the pointer of the included Reference6b7650.h, from community headers; NiRefObject of the included gamebryo/nimain/NiPointer.h, from community headers and sibling source; names from the 2013 linker map; all labelled there; declarations of skyrim/interface/Inventory3DManager_93ec80.h, named there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Emplace and ConstructItems) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// 0x93f480 Owner93f480::Emplace
// Adapted bodies: Emplace and ConstructItems, from repository unit 0x27e540
// CI hash: 0x93f480 ?Emplace@Owner93f480@@QEAAIPEAVForm93f480@@0V?$ObjectPointer6b7650@VNiRefObject@@@@IM@Z
#include "Owner93f480_93f480.h"

// Appends a model made from the given values and returns its index, or kNoIndex6b7650 when there is no room.
std::uint32_t Owner93f480::Emplace(Form93f480* a_item, Form93f480* a_object, ObjectPointer6b7650<NiRefObject> a_node, std::uint32_t a_unk18, float a_unk1C)
{
    const std::uint32_t index = AddUninitialized(
        BSTArrayAllocatorFunctor<SmallStorage6b7650<7 * sizeof(LoadedModel93f480)>>(this), QAllocSize(), sizeof(LoadedModel93f480));
    if (index != kNoIndex6b7650) {
        ConstructItems(index, 1, a_item, a_object, a_node, a_unk18, a_unk1C);
    }
    return index;
}
