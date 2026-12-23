// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; Ownere14d80.h, FreeFunction_d762c0.h, bsscaleform/Mutex_e14e40.h and Ownerd75f10_d75f10.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142040000_0_f4.cpp:8
// Adapted bodies: Unlock, from src/f4staging/f4blk_142040000_0_f4.cpp (0x142040310) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0xe14e50 Functione14e50
// CI hash: 0xe14e50 Functione14e50
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "Ownere14e50_e14e50.h"

// Counts one lock less and releases the system object (the mutex when unk08 is set, else one count of the
// semaphore); when that succeeds and the count is then zero, runs the handlers of a_second if it had some.
extern "C" void Functione14e50(void* a_first, void* a_second)
{
    Locke14e50* lock = static_cast<Locke14e50*>(a_first);
    Mutexe14e50* mutex = static_cast<Mutexe14e50*>(a_second);
    lock->unk0C--;
    const std::uint32_t count = lock->unk0C;

    Callablee14e50 callable;
    mutex->GetCallable(&callable);

    const int released = lock->unk08 ? ReleaseMutex(lock->unk00) : ReleaseSemaphore(lock->unk00, 1, nullptr);
    if (released != 0 && count == 0) {
        callable.CallHandlers();
    }
}
