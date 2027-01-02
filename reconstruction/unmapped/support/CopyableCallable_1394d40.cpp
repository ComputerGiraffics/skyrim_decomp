// Source exposure: mixed (the executable's run-time type information, CrashLogger PDB names and community declarations, through the included headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1394d40 ReplyFunction1395ef0::CopyableCallable<ReplyHandler1395ef0>::CopyTo
// CI hash: 0x1394d40 ?CopyTo@?$CopyableCallable@UReplyHandler1395ef0@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1395ef0@@@bnet@@@Z@detail@bnet_std@@UEBA?AV?$UniquePtr@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1395ef0@@@bnet@@@Z@detail@bnet_std@@@bnet@@PEAX_K@Z
// Adapted bodies: none; CopyTo itself is defined in the included CopyableCallable_1283f60.h
#include "CopyableCallable_1394d40.h"

// Copies the handler: the copy shares its two objects and has a callback of its own. It goes into the caller's storage when it fits there and on the heap otherwise.
template bnet::UniquePtr<ReplyFunction1395ef0::ICopyableCallable> ReplyFunction1395ef0::CopyableCallable<ReplyHandler1395ef0>::CopyTo(void*, std::size_t) const;
