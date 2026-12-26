// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and names through the included merged headers, which state their own sources).
// Code origin: original code over the included headers; the form follows RemoveAllBoundObjects in VirtualMachine_14b2600.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HasOtherUsers148f010: from bsscript/FreeFunction_148f010.h, labelled there; a_object: GUESS(low)
// VirtualMachine, VirtualMachine::HandleCObjectDeletion, Object, AttachedScriptArray, AutoMemContext, kScriptValueContext, BSSpinLockGuard: from the included headers, labelled there
// Adapted bodies: none.
#pragma once

#include "VirtualMachine_14b2600.h"
#include "VirtualMachine_14b0e40.h"

// As FreeFunction_148f010.h declares it; that header's own Object cannot be included beside the one used here.
bool HasOtherUsers148f010(const BSScript::Object* a_object);  // callee at 0x148f010
