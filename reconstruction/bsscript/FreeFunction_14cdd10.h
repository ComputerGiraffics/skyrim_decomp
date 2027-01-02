// Source exposure: mixed (the pinned image listing; through the included merged headers also community declarations, CrashLogger PDB names, 2013 map names, FO4 PDB hints and sibling sources, among them the sibling momusdigital/f3_decomp).
// Code origin: original reconstruction from the pinned image listing over the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: through the included headers the TypeInfo constructors, operator==, GetUnmangledRawType, IsArray and IsLiteralArray, the constructor and destructor of Variable (src/RE/T/TypeInfo.cpp:8 to :154 and src/RE/V/Variable.cpp:18 to :42), BSTSmartPointer (include/RE/B/BSTSmartPointer.h), BSIntrusiveRefCounted::IncRef and DecRef (include/RE/B/BSIntrusiveRefCounted.h:13 and :19) and BSTArray data and size (include/RE/B/BSTArray.h) from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); AutoMemContext::AutoMemContext of bscore/AutoMemContext.h, similar to the sibling constructor below (momusdigital/f3_decomp@f5bac1b5, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// CheckFunctionArguments, a_function, a_args, a_error, a_size, kScriptCallContext, kMessageSize, kErrorSize, plainParameterFormat1b29d38, argumentNotNoneFormat1b29d68, argumentCountFormat1b29d88, BSsprintf: GUESS(low)
// AutoMemContext: declared and labelled in bscore/AutoMemContext.h
#pragma once

#include <cstring>

#include "bsscript/PropertyTypeInfo_14d6740.h"
#include "bsscript/Variable_14906d0.h"

// Writes formatted text into a buffer of the given size.
// noexcept: its last two calls in CheckFunctionArguments come after the scope of classType, while the memory context (and, at the first of
// the two, the name) still has to be cleaned up. A call that can throw needs an entry in the exception table that leaves that scope; there is
// none before these two, while the calls of GetParam and SetObject have theirs. The function only formats characters into the buffer.
int BSsprintf(char* a_buffer, std::size_t a_size, const char* a_format, ...) noexcept;  // callee at 0x118990

extern const char plainParameterFormat1b29d38[];  // data at 0x1b29d38
extern const char argumentNotNoneFormat1b29d68[];  // data at 0x1b29d68
extern const char argumentCountFormat1b29d88[];  // data at 0x1b29d88

// The memory context under which the script machine makes a call.
constexpr std::uint32_t kScriptCallContext = 20;
// The room given to a message, and to the error text of a caller that has none of its own.
constexpr std::size_t kMessageSize = 0x400;
constexpr std::uint32_t kErrorSize = 0x100;

// Whether the arguments fit the parameters of the function; a_error gets the last message that was written.
bool CheckFunctionArguments(const BSTSmartPointer<BSScript::IFunction>& a_function, BSScrapArray<BSScript::Variable>& a_args,
    char* a_error, std::uint32_t a_size);  // compared: 0x14cdd10
