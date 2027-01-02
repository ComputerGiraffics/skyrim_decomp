// Source exposure: mixed (the pinned image listing; through the included merged headers also community declarations, CrashLogger PDB names, 2013 map names, FO4 PDB hints and sibling sources, among them the sibling momusdigital/f3_decomp).
// Code origin: original reconstruction from the pinned image listing over the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14cdd10 CheckFunctionArguments
// CI hash: 0x14cdd10 ?CheckFunctionArguments@@YA_NAEBV?$BSTSmartPointer@VIFunction@BSScript@@@@AEAV?$BSTArray@VVariable@BSScript@@VBSScrapArrayAllocator@@@@PEADI@Z
// Adapted bodies: through the included headers the TypeInfo constructors, operator==, GetUnmangledRawType, IsArray and IsLiteralArray, the constructor and destructor of Variable (src/RE/T/TypeInfo.cpp:8 to :154 and src/RE/V/Variable.cpp:18 to :42), BSTSmartPointer (include/RE/B/BSTSmartPointer.h), BSIntrusiveRefCounted::IncRef and DecRef (include/RE/B/BSIntrusiveRefCounted.h:13 and :19) and BSTArray data and size (include/RE/B/BSTArray.h) from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); AutoMemContext::AutoMemContext of bscore/AutoMemContext.h, similar to the sibling constructor below (momusdigital/f3_decomp@f5bac1b5, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
#include "FreeFunction_14cdd10.h"

// Compares the arguments of a call with the parameters of the function. Every argument of another type has to be none:
// for an object parameter it gets that class, for any other parameter only a text is written.
bool CheckFunctionArguments(const BSTSmartPointer<BSScript::IFunction>& a_function, BSScrapArray<BSScript::Variable>& a_args,
    char* a_error, std::uint32_t a_size)
{
    AutoMemContext context(kScriptCallContext);
    bool matches = true;
    char error[kErrorSize];
    if (a_error) {
        a_error[0] = 0;
    } else {
        a_error = error;
        a_size = kErrorSize;
    }

    const std::uint32_t count = a_function->GetParamCount();
    if (count == a_args.size()) {
        for (std::uint32_t i = 0; i < count; ++i) {
            NonNullString name;
            BSScript::TypeInfo type(BSScript::TypeInfo::kNone);
            a_function->GetParam(i, name, type);
            if (!(type == a_args.data()[i].varType)) {
                if (a_args.data()[i].varType.GetUnmangledRawType() == BSScript::TypeInfo::kNone) {
                    if (type.GetUnmangledRawType() != BSScript::TypeInfo::kObject) {
                        char message[kMessageSize];
                        FormatString(message, sizeof(message), plainParameterFormat1b29d38, i + 1);
                        strcpy_s(a_error, a_size, message);
                    } else {
                        const BSTSmartPointer<BSScript::ObjectTypeInfo> classType(type.GetObjectTypeInfo());
                        if (classType) {
                            static_cast<BSScript::Variable_14906d0&>(a_args.data()[i]).SetObject(BSTSmartPointer<BSScript::Object>(), classType);
                        }
                    }
                } else {
                    char message[kMessageSize];
                    FormatString(message, sizeof(message), argumentNotNoneFormat1b29d68, i + 1);
                    strcpy_s(a_error, a_size, message);
                    matches = false;
                }
            }
        }
    } else {
        char message[kMessageSize];
        FormatString(message, sizeof(message), argumentCountFormat1b29d88, count, a_args.size());
        strcpy_s(a_error, a_size, message);
        matches = false;
    }
    return matches;
}
