// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd7bfe0 GFxObj_d7bfe0::ClearLists
// Adapted bodies: none
#include "GFxObj_d7bfe0.h"

// Drains each intrusive list, releasing referenced strings, callbacks, and ref-counted objects.
void GFxObj_d7bfe0::ClearLists()
{
    GFxNodeA_d7bfe0* curA = listA;
    listA = nullptr;
    while (curA != nullptr) {
        curA = curA->next;
    }

    while (listB != nullptr) {
        GFxNodeB_d7bfe0* cur = listB;
        listB = listB->next;
        GFxStringData_d7bfe0* strData = reinterpret_cast<GFxStringData_d7bfe0*>(cur->strBits & ~std::uintptr_t(3));
        if (_InterlockedExchangeAdd(&strData->refCount, -1) == 1) {  // atomic reference count decrement on shared string data
            g_globalHeap_d7bfe0->Free(strData);
        }
        DestroyNodeB_d7bfe0(cur);
    }

    while (listD != nullptr) {
        GFxNodeD_d7bfe0* cur = listD;
        listD = listD->next;
        if (cur->target != nullptr) {
            cur->target->OnRelease(cur->arg);
        }
    }

    while (listC != nullptr) {
        GFxNodeC_d7bfe0* cur = listC;
        listC = listC->next;
        if (cur->refObj != nullptr) {
            cur->refObj->Release();
        }
    }
}
