// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the class, its slots and members are from the merged header Object130a390.h in unmapped/support.
// SPDX-License-Identifier: CC0-1.0
// 0x130aa20 Object130a390::Slot03
// CI hash: 0x130aa20 ?Slot03@Object130a390@@UEAAXXZ
// Adapted bodies: none
#include "Object130a390_130aa20.h"

// Updates the first child and drops the children that are done. Then, if the callback was not given away yet, keeps its result
// for the operation and hands it to the queue.
void Object130a390::Slot03()
{
    CompositeBase130a390::Slot03();
    UpdateFirstChild130aa20(*this);
    Slot07();
    if (callback.Get() != nullptr) {
        // The cast is needed because the merged base declares the result that it hands on as a pointer.
        unk20 = reinterpret_cast<void*>(callback->GetResult());
        HandOver130aa20(static_cast<CallbackQueue130aa20*>(unk158), TakeCallback130aa20(callback));
    }
}
