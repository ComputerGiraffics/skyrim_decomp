// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the class, its slots and members are from the merged header Object13b5520.h in unmapped/support; the body follows 0x130aa20 (unmapped/support/Object130a390_130aa20).
// SPDX-License-Identifier: CC0-1.0
// 0x13b58c0 Object13b5520::Slot03
// CI hash: 0x13b58c0 ?Slot03@Object13b5520@@UEAAXXZ
// Adapted bodies: Object130a390::Slot03 of Object130a390_130aa20.cpp in unmapped/support, the unit of 0x130aa20
#include "Object13b5520_13b58c0.h"

// Updates the first child and drops the children that are done. Then, once no request is open and if the callback was not given
// away yet, keeps the callback's result for the operation and hands the callback to the queue. A canceled job passes that result
// on to the callback first.
void Object13b5520::Slot03()
{
    CompositeBase130a390::Slot03();
    UpdateFirstChild130aa20(*this);
    Slot07();
    if (AsAtomic130aa20(unk160).load() == 0 && callback.Get() != nullptr) {
        if (ResultOf130aa20(*this) == kCanceled130e420) {
            static_cast<VoidCallback130e420*>(callback.Get())->params.result = kCanceled130e420;
        }
        // The cast is needed because the merged base declares the result that it hands on as a pointer.
        unk20 = reinterpret_cast<void*>(callback->GetResult());
        HandOver130aa20(static_cast<CallbackQueue130aa20*>(unk158), TakeCallback130aa20(callback));
    }
}
