// Source exposure: mixed (the pinned image listing; the sources of the included project headers).
// Code origin: original reconstruction from the pinned image listing and the service declarations
// SPDX-License-Identifier: CC0-1.0
// Service1291300, SetCallback, onStop, started, stopping, client, a_callback: from FreeFunction_1291300.h; HeldCallable1290df0, Callable1290df0, function: from FreeFunction_1290df0.h; CallableOwner128b700: from Callable128b700.h; Owner12fed60, Phase12fed60, kTerminating, unkB960, stopOperation: from Owner12fed60.h; Operation, isStarted, Start: from OwnedOperation_1422230.h; Message12fb530, HeldMessage12fb530, Unk_00, PostMessage1304e40: from Session12fb530_12fb530.h; Item_1304e40: from FreeFunction_1304e40.h; Obj12f8130, Function12f8130, s_level12f8130: from Obj12f8130.h; Obj12f81b0, Function12f81b0: from Obj12f81b0.h; Function128c360, Function128c380, Function128c1a0, Owner128c340, Function128c340: from FreeFunction_128c360.h, FreeFunction_128c380.h, FreeFunction_128c1a0.h and bssystem/Owner128c340.h; labelled there
// StopMessage_12fef40: GUESS(low) STANDIN
// Notify, a_item, EndStopMessage_12fef40, a_message, LogStop_12fef40, a_level, a_text, g_stopping_12fef40, g_terminating_12fef40: GUESS(low)
// kNotRunning, kAlreadyStopping, expected, message, current, operation: GUESS(low)
#pragma once

// CallableOwner128b700<Callable1290df0>::operator= is the transfer in Obj1259a00.cpp, external: 0x1259a00.
#include "unmapped/support/FreeFunction_1291300.h"
#include "unmapped/support/Owner12fed60.h"
#include "unmapped/support/Session12fb530_12fb530.h"
#include "unmapped/support/FreeFunction_1304e40.h"
#include "unmapped/support/FreeFunction_128c360.h"
#include "unmapped/support/FreeFunction_128c380.h"
#include "unmapped/support/FreeFunction_128c1a0.h"
#include "bssystem/Owner128c340.h"
#include "unmapped/support/Obj12f8130.h"
#include "unmapped/support/Obj12f81b0.h"

// guess: sent to each session when the service starts shutting down.
class StopMessage_12fef40 : public Message12fb530
{
public:
    void Unk_00() override;  // 00
    virtual void Notify(const std::shared_ptr<Item_1304e40>& a_item);  // 01
};

extern const char g_stopping_12fef40[];     // external: 0x1ae6b40
extern const char g_terminating_12fef40[];  // external: 0x1ae67c8

void EndStopMessage_12fef40(Message12fb530* a_message);  // external: 0x12fd0c0
