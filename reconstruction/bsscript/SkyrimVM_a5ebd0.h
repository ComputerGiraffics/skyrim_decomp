// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; through IVirtualMachine.h, sibling symbol-file names; bsscript/SkyrimVM_9ea3b0.h, unmapped/support/Obja5f3c0.h labelled there).
// Code origin: original; adapted from this project's reconstruction of 0x9ea3b0 (reconstruction/bsscript/SkyrimVM_9ea3b0.cpp), whose body is the shared template in IVirtualMachine.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScript::PackObject<const TESPackage> follows the PackObject body in IVirtualMachine.h, which follows PackHandle in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/P/PackUnpack.cpp (MIT).
// TESPackage: EXE_RTTI STANDIN; declared in SkyrimVM_9ea3b0.h
// compared: 0xa5ebd0
// a_src, a_vm, classInfo, handle, objectPtr, result, typeInfo: GUESS(low) STANDIN; placeholder names
// BSTSmartPointer, BindID, CreateObject2, FindBoundObject, GetHandleForObject, GetObjectHandlePolicy1, IVirtualMachine, Object, ObjectTypeInfo, VMHandle, VMTypeIDOf, _data, BSScript::PackObject, name, type, value: from bsscript/IVirtualMachine.h, labelled there
// Find, Obja5f3c0, Resulta5f3c0, Sourcea5f3c0: from unmapped/support/Obja5f3c0.h, labelled there
#pragma once

#include "IVirtualMachine.h"
#include "SkyrimVM_9ea3b0.h"
#include "../unmapped/support/Obja5f3c0.h"

namespace BSScript
{
    // Declared in the matching .cpp.
    template <>
    Variable PackObject<const TESPackage>(const TESPackage* a_src, IVirtualMachine& a_vm);
}
