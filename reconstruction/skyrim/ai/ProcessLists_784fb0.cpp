// Source exposure: mixed (community declarations and the pinned image listing; sibling source f4_decomp, only named by the origin check).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x784fb0 ProcessLists::Function784fb0
// CI hash: 0x784fb0 ?Function784fb0@ProcessLists@@QEAAXM@Z
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_c_f4.cpp:192 resembles SpinLockGuard::SpinLockGuard (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "ProcessLists_784fb0.h"

#include <intrin.h>

namespace
{
    class SpinLockGuard
    {
    public:
        explicit SpinLockGuard(BSSpinLock* a_lock) : lock(a_lock) { lock->Lock(0); }

        ~SpinLockGuard()
        {
            if (lock) {
                // Order the ownership read before unlocking.
                _mm_lfence();
                if (lock->owningThread == GetCurrentThreadId()) {
                    if (lock->lockCount == 1) {
                        lock->owningThread = 0;
                        // Publish the cleared owner before releasing the lock.
                        _mm_mfence();
                        // Release only the final acquisition.
                        _InterlockedCompareExchange(&lock->lockCount, 0, 1);
                    } else {
                        // Drop one recursive acquisition atomically.
                        _InterlockedDecrement(&lock->lockCount);
                    }
                }
            }
        }

    private:
        BSSpinLock* lock;
    };
}

// Runs the +0x128 helper under the spin lock at +0x140.
void ProcessLists::Function784fb0(float a_arg)
{
    float argCopy = a_arg;
    SpinLockGuard guard(&unk140);
    unk128.Function789070(&argCopy);
}
