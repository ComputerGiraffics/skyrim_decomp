// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the steps follow AddFunctionsd13360 in unmapped/support/FreeFunction_d13360.cpp.
// Adapted bodies: AddConstMembers, from GASPrototypeBase::AddFunctionsd13360 in unmapped/support/FreeFunction_d13360.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AddConstMembers, a_object, a_context, a_functions, a_flags: GUESS(low); name and signature as in thirdparty/scaleform/GASCFunctionObject.h, which only declares it
// heap, funcProto, flags, function, value: GUESS(low)
// CFunctionObject_d13360, InternName_d13360: from unmapped/support/FreeFunction_d13360.h, labelled there
// GASObject, GASObjectInterface, GASStringContext, GASGlobalContext, GASValue, FunctionRef, MemberFlags, NameFunction, GMemoryHeap: from thirdparty/scaleform/GASPrototypeBase.h, which that header includes, labelled there
#pragma once

#include <cstdint>

#include "../../unmapped/support/FreeFunction_d13360.h"

// Adds the functions of a table to an object as members. GASPrototypeBase.h declares the same function with a MemberFlags argument;
// the flags arrive as a plain byte here, as in GASCFunctionObject.h.
void AddConstMembers(GASObjectInterface* a_object, GASStringContext* a_context, const NameFunction* a_functions, std::uint8_t a_flags);  // compared: 0xd1d920
