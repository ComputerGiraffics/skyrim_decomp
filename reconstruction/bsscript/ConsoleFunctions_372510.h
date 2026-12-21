// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::SaveIniFiles: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it ConsoleFunc::handler::SaveIniFiles
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR, Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// INISettingCollection, INIPrefSettingCollection, SettingCollection: EXE_RTTI; declared in the merged unit bsmain/INIPrefSettingCollection_cede70.h
// SettingCollection::OpenHandle, SettingCollection::CloseHandle, SettingCollection::WriteAllSettings, SettingCollection::subKey: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the same merged unit (RE/S/SettingCollection.h)
// INIPrefSettingCollection::Create: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name of the getter at 0x1b5310
// CreateINIPrefSettingCollection: GUESS(low); that getter declared as a free function (the collection class is the merged one); returns the collection, making it on first use
// CreateINISettingCollection: GUESS(low); the same getter for INISettingCollection, the type the RTTI of its installed vtable names
// SaveCollection, a_collection, a_fileName: GUESS(low)
#pragma once

#include <cstdint>

#include "../bsmain/INIPrefSettingCollection_cede70.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;
class Script;

INISettingCollection*     CreateINISettingCollection();      // compared callee: 0x19d780
INIPrefSettingCollection* CreateINIPrefSettingCollection();  // compared callee: 0x1b5310

class ConsoleFunctions
{
public:
    static bool SaveIniFiles(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);
};
