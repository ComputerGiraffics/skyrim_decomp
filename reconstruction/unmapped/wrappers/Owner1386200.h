// Source exposure: mixed (pinned image listing; declarations of unmapped/wrappers/SboPayloadBinders1.h, unmapped/leaves/VirtualTail13884f0.h and skyrim_shared/conditions/ConditionalVirtualCall.cpp, labelled there).
// Code origin: adapted from this project's reconstruction of 0x1258710 (reconstruction/unmapped/wrappers/SboPayloadBinders1.cpp).
// SPDX-License-Identifier: CC0-1.0
// Owner1386200, CallableBase1386200, CopyableCallable1386200, Capture1386200: GUESS(low) STANDIN
// Slot1, Slot2, Slot3, capture, state, reference, source, storage, capacity, Function1386200: GUESS(low)
// gAllocFn_3356368: from unmapped/wrappers/SboPayloadBinders1.h, labelled there
// ConditionalCallAt1386040: GUESS(low)
// LogConsoleEn_128c380, LogConsole_12586a0, LogFilter_128c360, LogSinkEn_128c1a0, LogSink_12586e0, LogVerbosity_128c340, SboPayloadBinders1CleanupFunction, SboPayloadBinders1SboBinding, Text_1acd8d0, cleanup, gLogChannel_20d5024, instance: from unmapped/wrappers/SboPayloadBinders1.h, labelled there
// Dispatch, VirtualTail13884f0: from unmapped/leaves/VirtualTail13884f0.h, labelled there
// a_source, a_object, result, heap: GUESS(low); names chosen here
#pragma once
#include "SboPayloadBinders1.h"
#include "../leaves/VirtualTail13884f0.h"

#include <memory>
#include <new>
#include <utility>

class ConditionalVirtualCall;
extern "C" void ConditionalCallAt1386040(ConditionalVirtualCall* a_object);

// A raw pointer and a shared reference that travel with the stored callable.
struct Capture1386200
{
    void*                 state;      // 00
    std::shared_ptr<void> reference;  // 08
};

// Takes the capture over before the copyable wrapper finishes construction.
template <class Capture>
class CallableBase1386200
{
public:
    // Moves the capture into the callable.
    inline explicit CallableBase1386200(Capture&& a_source) :
        capture(std::move(a_source))
    {}
    virtual ~CallableBase1386200();
    virtual void Slot1();
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;

    Capture capture;  // 08
};

// The concrete callable that is stored.
template <class Capture>
class CopyableCallable1386200 : public CallableBase1386200<Capture>
{
public:
    // Moves the capture into the callable.
    inline explicit CopyableCallable1386200(Capture&& a_source) :
        CallableBase1386200<Capture>(std::move(a_source))
    {}
    ~CopyableCallable1386200() override;
    void Slot2() override;
    void Slot3() override;
};

struct Owner1386200
{
    template <class Capture>
    static SboPayloadBinders1SboBinding Function1386200(Capture& source, void* storage, unsigned long long capacity);  // compared: 0x1386200
};
static_assert(sizeof(CopyableCallable1386200<Capture1386200>) == 0x20, "CopyableCallable1386200 size");
