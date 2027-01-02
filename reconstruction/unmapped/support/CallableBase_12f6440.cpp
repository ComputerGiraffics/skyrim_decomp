// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the wrapper is the merged one of Callback.h, the parameters and their move are those of ReplyParams12f54c0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12f6440 EventFunction12f6440::CallableBase<EventFunction12f6440::ICopyableCallable, EventCallback12f6440>::Invoke
// CI hash: 0x12f6440 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAVEventParams12f6440@@@Z@detail@bnet_std@@VEventCallback12f6440@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAVEventParams12f6440@@@Z@detail@bnet_std@@UEAAX$$QEAVEventParams12f6440@@@Z
// Adapted bodies: none
#include "CallableBase_12f6440.h"

// Hands the reply to the stored callback, which takes it by value.
template void EventFunction12f6440::CallableBase<EventFunction12f6440::ICopyableCallable, EventCallback12f6440>::Invoke(EventParams12f6440&&);
