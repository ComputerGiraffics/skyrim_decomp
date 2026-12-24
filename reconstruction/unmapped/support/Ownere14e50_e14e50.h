// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; Ownere14d80.h, FreeFunction_d762c0.h, bsscaleform/Mutex_e14e40.h and Ownerd75f10_d75f10.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142040000_0_f4.cpp:8
// ReleaseMutex, ReleaseSemaphore, a_mutex, a_semaphore, a_releaseCount, a_previousCount: GUESS(medium); Win32 imports
// Locke14e50: GUESS(low) STANDIN; partial view of Scaleform::Lock (bsscaleform/Mutex_e14e40.h), which lacks its members
// Mutexe14e50: GUESS(low) STANDIN; partial view of Scaleform::Mutex (bsscaleform/Mutex_e14e40.h), which lacks the handlers
// Ownere14e50, HandlerPtre14e50, unk00, unk08, unk0C, unk10, pointer, a_source, a_first, a_second, lock, mutex, count, released, callable, a_callable: GUESS(low)
// Callablee14e50, CallHandlers, GetCallable: GUESS(low)
// handlers: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Functione14e50: from leaves/Ownere14d80.h, labelled there
// Node_d762c0, refCount, Functiond762c0: from unmapped/support/FreeFunction_d762c0.h, labelled there
// Targetd75f10, Functiond759b0: from thirdparty/scaleform/Ownerd75f10_d75f10.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../leaves/Ownere14d80.h"
#include "../../thirdparty/scaleform/Ownerd75f10_d75f10.h"
#include "FreeFunction_d762c0.h"

extern "C" __declspec(dllimport) int __stdcall ReleaseMutex(void* a_mutex);
extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* a_semaphore, long a_releaseCount, long* a_previousCount);

class Ownere14e50;

// The lock state that the release works on.
struct Locke14e50
{
    void* unk00;          // 00
    bool unk08;           // 08
    // volatile: guess: the lock count is shared between threads
    volatile std::uint32_t unk0C;  // 0C
};

// Holds one reference to the handlers, or none.
struct HandlerPtre14e50
{
    // Holds nothing.
    HandlerPtre14e50() : pointer(nullptr) {}

    // Drops the reference when one is held.
    ~HandlerPtre14e50()
    {
        if (pointer) {
            Functiond762c0(pointer);
        }
    }

    // Takes a reference to a_source in place of the one held.
    void operator=(Node_d762c0* a_source)
    {
        if (a_source) {
            // intrinsic: the reference count is raised atomically
            _InterlockedExchangeAdd(&a_source->refCount, 1);
        }
        if (pointer) {
            Functiond762c0(pointer);
        }
        pointer = a_source;
    }

    // The handlers held, without a reference.
    operator Node_d762c0*() const { return pointer; }

    // The handlers held, for a member call.
    Node_d762c0* operator->() const { return pointer; }

    Node_d762c0* pointer;  // 00
};

// The handlers kept alive while the lock is released.
struct Callablee14e50
{
    // Runs the handlers when some are held.
    void CallHandlers()
    {
        if (handlers) {
            reinterpret_cast<Targetd75f10*>(handlers.operator->())->Functiond759b0();
        }
    }

    HandlerPtre14e50 handlers;  // 00
};

// The object that owns the handlers.
struct Mutexe14e50
{
    // Hands the handlers to a_callable when there are some.
    void GetCallable(Callablee14e50* a_callable) const
    {
        if (unk10) {
            a_callable->handlers = unk10;
        }
    }

    std::uint64_t unk00[2];  // 00
    Node_d762c0* unk10;      // 10
};

// The unit is named after the function; the function itself is declared by Ownere14d80.h.
class Ownere14e50
{
};
