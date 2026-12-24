// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing after the merged 0x12caa60 (unmapped/support/CallableBase_12caa60.cpp), for a reply that carries a release note; the wrapper and parameter types come from Callback.h
// SPDX-License-Identifier: CC0-1.0
// 0x129ae40 bnet::ReleaseNoteFunction::CallableBase<bnet::ReleaseNoteFunction::ICopyableCallable, bnet::ReplyHandler129ae40>::Invoke
// CI hash: 0x129ae40 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAUReleaseNoteParams@bnet@@@Z@detail@bnet_std@@UReplyHandler129ae40@bnet@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAUReleaseNoteParams@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAUReleaseNoteParams@bnet@@@Z
// Adapted bodies: CallableBase::Invoke, the template of the merged unmapped/support/Callback.h, instantiated here; the handler follows FinishHandler12caa60 in unmapped/support/CallableBase_12caa60.h
#include "CallableBase_129ae40.h"

// Calls the stored callable, which takes the parameters by value.
template void bnet::ReleaseNoteFunction::CallableBase<bnet::ReleaseNoteFunction::ICopyableCallable, bnet::ReplyHandler129ae40>::Invoke(bnet::ReleaseNoteParams&&);
