// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x137b4a0 Owner137b4a0::Function137b4a0
// Adapted bodies: Function137b4a0, from Owner13dd6b0::Function13dd6b0 (unmapped/support/FreeFunction_13dd6b0.cpp).
#include "Owner137b4a0.h"

// Makes a shared record for this object while holding the lock, keeps a weak reference to it and returns it.
std::shared_ptr<Record137a430> Owner137b4a0::Function137b4a0(void* a_arg)
{
    Guard13dd6b0 guard(&lock1A8, 1, 0x60);
    Allocator137a430<Record137a430> alloc;
    void* third = field198;
    void* first = field180;
    OwnerDerived137a430* self = this;
    std::shared_ptr<Record137a430> result = std::allocate_shared<Record137a430>(alloc, self, first, a_arg, third);
    std::weak_ptr<Record137a430>(result).swap(weak150);
    return result;
}
