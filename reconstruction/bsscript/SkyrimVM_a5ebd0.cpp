// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; through IVirtualMachine.h, sibling symbol-file names).
// Code origin: original; adapted from this project's reconstruction of 0x9ea3b0 (reconstruction/bsscript/SkyrimVM_9ea3b0.cpp), whose body is the shared template in IVirtualMachine.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xa5ebd0 BSScript::PackObject<const TESPackage>
// CI hash: 0xa5ebd0 ??$PackObject@$$CBVTESPackage@@@BSScript@@YA?AVVariable@0@PEBVTESPackage@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: BSScript::PackObject<const TESPackage> follows the PackObject body in IVirtualMachine.h, which follows PackHandle in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/P/PackUnpack.cpp (MIT).
#include "SkyrimVM_a5ebd0.h"

namespace BSScript
{
    // Gives the script value for a package: the script object bound to it, or a new bound one, and no value for none.
    template <>
    Variable PackObject<const TESPackage>(const TESPackage* a_src, IVirtualMachine& a_vm)
    {
        Variable result;
        if (a_src) {
            // The lookup hands back the script type as one machine word.
            const TypeInfo& typeInfo = reinterpret_cast<const TypeInfo&>(
                static_cast<const Resulta5f3c0&>(Obja5f3c0::Find(reinterpret_cast<Sourcea5f3c0*>(&a_vm))));
            ObjectTypeInfo* classInfo = typeInfo.type >= TypeInfo::kArraysEnd && !typeInfo.IsBuiltinArray() &&
                    !typeInfo.IsObjectArray() ?
                typeInfo.GetTypeInfo() : nullptr;
            BSTSmartPointer<Object> objectPtr;
            VMHandle handle = a_vm.GetObjectHandlePolicy1()->GetHandleForObject(VMTypeIDOf<TESPackage>::value, a_src);
            // NOTE: original: the class is read without a null test, so a form type the machine has no script
            // class for would fault here.
            if (!a_vm.FindBoundObject(handle, classInfo->name._data, objectPtr) &&
                a_vm.CreateObject2(classInfo->name, objectPtr) && objectPtr) {
                BindID(objectPtr, a_src, VMTypeIDOf<TESPackage>::value, a_vm);
            }
            if (objectPtr) {
                result = Variable(TypeInfo(classInfo));
                result.SetObject(objectPtr);
            }
        }
        return result;
    }
}
