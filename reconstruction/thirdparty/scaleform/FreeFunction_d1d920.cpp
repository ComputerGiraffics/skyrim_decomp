// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the steps follow AddFunctionsd13360 in unmapped/support/FreeFunction_d13360.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd1d920 AddConstMembers
// Adapted bodies: AddConstMembers, from GASPrototypeBase::AddFunctionsd13360 in unmapped/support/FreeFunction_d13360.cpp
#include "FreeFunction_d1d920.h"

// Makes a script function object for every entry of the table and sets it as a member of the object, under the name of the entry
// and with the given flags. A null name ends the table.
void AddConstMembers(GASObjectInterface* a_object, GASStringContext* a_context, const NameFunction* a_functions, std::uint8_t a_flags)
{
    GMemoryHeap* const heap = a_context->globalContext->heap;
    GASObject* const   funcProto = a_context->globalContext->FindPrototyped27de0(GASGlobalContext::kFunctionName);

    for (; a_functions->name != nullptr; ++a_functions) {
        const MemberFlags flags(a_flags);
        const FunctionRef function(new (heap) CFunctionObject_d13360(a_context, funcProto, a_functions->function));
        const GASValue    value(function);
        a_object->SetMember0A(a_context, InternName_d13360(a_context->globalContext->stringManager, a_functions->name), value, flags);
    }
}
