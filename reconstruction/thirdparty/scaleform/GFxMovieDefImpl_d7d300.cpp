// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd7d300 GFxMovieDefImpl_d7d300::`scalar deleting destructor'
// CI hash: 0xd7d300 ??_GGFxMovieDefImpl_d7d300@@UEAAPEAXI@Z
#include "GFxMovieDefImpl_d7d300.h"

// Emission helper so the compiler emits the deleting destructor thunk.
GFxMovieDefImpl_d7d300::GFxMovieDefImpl_d7d300() {}

// Detaches bind data under its critical sections, cleans up loader state, and releases owned references.
GFxMovieDefImpl_d7d300::~GFxMovieDefImpl_d7d300()
{
    BindData_d7d300* const data = bindData.ptr;
    EnterCriticalSection(&data->cs48);
    data->unk78 = nullptr;
    LeaveCriticalSection(&data->cs48);

    EnterCriticalSection(&data->cs98);
    data->unk20 = nullptr;
    LeaveCriticalSection(&data->cs98);

    if ((data->stateFlags & 0xFU) <= 1U) {
        data->cancelFlag = 1;
    }

    LoaderState_d7d300* const loader = data->unk18->unk40;
    {
        ScopedLock_d7d300 guard(loader->unkE8->unk10);
        Cleanup_d7d300(loader->unkE8->unk38);
    }
}
