// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x379870 ConsoleFunctions::RegisterPrefix
// Adapted bodies: none
#include "ConsoleFunctions_379870.h"

#include <cstring>

// The longest prefix that still has room for a trailing separator in a path buffer.
constexpr std::size_t kMaxPrefixLength = 0x103;

// The path separator the prefix must end with.
constexpr char kSeparator = 0x5C;  // backslash

// Reads a path prefix and, when it is not empty and short enough, makes sure it ends with a separator and registers it.
// Returns whether the parameters could be read.
bool ConsoleFunctions::RegisterPrefix(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                       std::uint32_t& a_opcodeOffsetPtr)
{
    char       prefix[0x200] = {};
    const bool ok = Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                           a_locals, prefix);
    if (ok == true) {
        const std::size_t length = strlen(prefix);
        if (length != 0 && length <= kMaxPrefixLength) {
            if (prefix[length - 1] != kSeparator) {
                prefix[length] = kSeparator;
                prefix[length + 1] = 0;
            }
            PrepareResourcePrefix(prefix, g_name17ff758, 0);
        }
    }
    return ok;
}
