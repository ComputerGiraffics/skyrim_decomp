// Source exposure: mixed (run-time type names of the pinned image; the pinned image listing); declarations of unmapped/wrappers/CopyableCallable_1283e30.h, labelled there.
// Code origin: adapted from this project's reconstruction of 0x1283e30 (reconstruction/unmapped/wrappers/CopyableCallable_1283e30.cpp).
// Adapted bodies: CopyableCallable_1387480::Clone, from that reconstruction.
// SPDX-License-Identifier: CC0-1.0
// CopyableCallable_1387480: EXE_RTTI; the class template of the table, with the address added
// capture, Clone, MakeCallable_1386200, a_capture, Capture_1387480, Context_1387480, context, shared: GUESS(low)
// Function_1283e30, SharedState_1283e30, UniqueHandle_1283e30: from unmapped/wrappers/CopyableCallable_1283e30.h, labelled there
#pragma once
#include "CopyableCallable_1283e30.h"

// What the lambda belongs to; its class is unknown.
struct Context_1387480;

// The capture of the lambda: a plain pointer and a shared pointer.
struct Capture_1387480
{
    Context_1387480*    context;  // 00
    SharedState_1283e30 shared;   // 08
};

// A callable that can be copied.
template <class Capture>
class CopyableCallable_1387480 : public Function_1283e30
{
public:
    UniqueHandle_1283e30<Function_1283e30> Clone() const override;  // compared: 0x1387480

private:
    Capture capture;  // 08
};

// Moves a capture into a new callable.
// NOTE: original also takes a storage and its capacity (see the unit of 0x1386200). Clone hands on its own two unchanged; the merged Function_1283e30::Clone
// declares neither, so they are missing here too.
template <class Capture>
UniqueHandle_1283e30<CopyableCallable_1387480<Capture>> MakeCallable_1386200(Capture&& a_capture);  // callee at 0x1386200
