// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map; the array of the included bscore/BSTArray_3aa130.h, which draws on sibling game code, type information and community headers; the pointers of the included Reference6b7650.h and bscore/BSTSmartPointer.h, from community headers; the constant of the included List6b7650.h; all labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// 0xbc1b10 Ownerbc1b10::Add
// Adapted bodies: Add and ConstructItems, from repository unit 0x27e540
// CI hash: 0xbc1b10 ?Add@Ownerbc1b10@@QEAAIV?$Reference6b7650@VCountedObject@@@@_N@Z
#include "Ownerbc1b10_bc1b10.h"

// Appends an element made from a_reference and a_flag and returns its index, or kNoIndex6b7650 when there is no room.
std::uint32_t Ownerbc1b10::Add(Reference6b7650<CountedObject> a_reference, bool a_flag)
{
    const std::uint32_t index = AddUninitialized(
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(FlaggedReferencebc1b10));
    if (index != kNoIndex6b7650) {
        ConstructItems(index, 1, a_reference, a_flag);
    }
    return index;
}
