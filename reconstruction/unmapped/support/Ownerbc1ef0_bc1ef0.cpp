// Source exposure: mixed (the pinned image listing and its run-time type information; the list of the included List6b7650.h over the arrays of the included bscore/BSTArray_3aa130.h and bscore/BSTArray_4e9760.h, which draw on sibling game code, type information and community headers; the pointers of the included Reference6b7650.h and bscore/BSTSmartPointer.h, from community headers; the request for room of the included FreeFunction_125c000.h, from the 2013 linker map; all labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// 0xbc1ef0 Ownerbc1ef0::AppendTo
// Adapted bodies: Add and ConstructItems in List6b7650.h, from repository unit 0x27e540
// CI hash: 0xbc1ef0 ?AppendTo@Ownerbc1ef0@@QEBA_NAEAVScratchListbc1ef0@@@Z
#include "Ownerbc1ef0_bc1ef0.h"

// Appends a copy of each pointer to a_list. Returns false, and appends nothing, when a_list has no room for all of
// them.
bool Ownerbc1ef0::AppendTo(ScratchListbc1ef0& a_list) const
{
    bool reserved = true;
    if (a_list.ReserveMore(iSize)) {
        const Reference6b7650<CountedObject>*       item = First();
        const Reference6b7650<CountedObject>* const last = Last();
        while (item != last) {
            a_list.Add(*item++);
        }
    } else {
        reserved = false;
    }
    return reserved;
}
