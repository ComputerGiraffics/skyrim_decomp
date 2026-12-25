// Source exposure: mixed (the pinned image listing and its run-time type information; the list parts of the included FreeFunction_5fa200.h and represented/BSTArrayReserve.h and the scratch list of the included CopyList205860.h, which draw on type information and community headers; the pointers of the included Reference6b7650.h and bscore/BSTSmartPointer.h, from community headers; the base class of the included gamebryo/nianimation/IAnimationGraphManagerHolder.h, from community headers and sibling hints; all labelled there; declarations of gamebryo/nianimation/TailAnimationGraphManagerHolder_556fa0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the copy steps of the list adapted from repository unit 0x5fa200 (unmapped/support/FreeFunction_5fa200); the rest original, from the pinned image listing.
// 0x556e70 TailAnimationGraphManagerHolder_556e70::TailAnimationGraphManagerHolder_556e70
// Adapted bodies: the copy steps of GraphList556e70, from repository unit 0x5fa200
// CI hash: 0x556e70 ??0TailAnimationGraphManagerHolder_556e70@@QEAA@AEBV?$CopyList205860@V?$Reference6b7650@VCountedObject@@@@VEmptyBlock205860@@@@@Z
#include "TailAnimationGraphManagerHolder_556e70.h"

// Copies the pointers of a_graphs into its own list.
TailAnimationGraphManagerHolder_556e70::TailAnimationGraphManagerHolder_556e70(
    const CopyList205860<Reference6b7650<CountedObject>, EmptyBlock205860>& a_graphs)
    : graphs(a_graphs)
{
}
