// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3723c0 ConsoleFunctions::OutputArchiveProfile
// Adapted bodies: none
#include "ConsoleFunctions_3723c0.h"

#include <cstring>

// Reads a file name, falling back to the default one, adds the extension when the name lacks it and prints one of two
// messages depending on what a call on the file name returns. Always succeeds.
bool ConsoleFunctions::OutputArchiveProfile(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                       std::uint32_t& a_opcodeOffsetPtr)
{
    char fileName[512];
    strcpy_s(fileName, sizeof(fileName), g_defaultName1841678);
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, fileName)) {
        strcpy_s(fileName, sizeof(fileName), g_defaultName1841678);
    }
    if (!strstr(fileName, g_extension17f709c)) {
        strcat_s(fileName, sizeof(fileName), g_extension17f709c);
    }
    if (ReturnLeafeb73a0::Invoke(fileName)) {
        g_31dfb70->Function90f1b0(g_format1841690, fileName);
    } else {
        g_31dfb70->Function90f1b0(g_format18416b8);
    }
    return true;
}
