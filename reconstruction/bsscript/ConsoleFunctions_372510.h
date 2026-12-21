// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::SaveIniFiles: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it ConsoleFunc::handler::SaveIniFiles
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR, Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// INISettingCollection, INIPrefSettingCollection, SettingCollection: EXE_RTTI; declared in the merged unit bsmain/INIPrefSettingCollection_cede70.h
// SettingCollection::OpenHandle, SettingCollection::CloseHandle, SettingCollection::WriteAllSettings, SettingCollection::subKey: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the same merged unit (RE/S/SettingCollection.h)
// CreateINIPrefSettingCollection: GUESS(low); CrashLogger names the function INIPrefSettingCollection::Create; returns the collection, making it on first use
// CreateINISettingCollection: GUESS(low); the same getter for the INISettingCollection (the type of the vtable it installs, EXE_RTTI)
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
