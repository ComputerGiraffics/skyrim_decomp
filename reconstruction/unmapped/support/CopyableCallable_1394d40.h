// Source exposure: mixed (the executable's run-time type information, CrashLogger PDB names and community declarations, through the included headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReplyCallable_1394d40: GUESS(low)
// ReplyFunction1395ef0, ReplyHandler1395ef0: from CallableBase_1395ef0.h, labelled there
// CopyableCallable, CopyTo, MakeCallable: from Callback.h and CopyableCallable_1283f60.h, labelled there
#pragma once

#include "Callback.h"
#include "CallableBase_1395ef0.h"
#include "CopyableCallable_1283f60.h"

// The wrapper of the first handler. CopyTo hands the copy to the MakeCallable at 0x138c3b0.
using ReplyCallable_1394d40 = ReplyFunction1395ef0::CopyableCallable<ReplyHandler1395ef0>;  // CopyTo compared: 0x1394d40
static_assert(sizeof(ReplyCallable_1394d40) == 0x40, "the deleting destructor at 0x13927e0 frees 0x40 bytes");
