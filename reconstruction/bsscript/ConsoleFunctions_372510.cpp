// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x372510 ConsoleFunctions::SaveIniFiles
// Adapted bodies: none
#include "ConsoleFunctions_372510.h"

#include <cstring>

// Points a collection at a file name (an empty one when none is given) and, when the file opens, writes every
// setting to it.
template <class T>
inline void SaveCollection(SettingCollection<T>* a_collection, const char* a_fileName)
{
    if (a_fileName) {
        if (a_fileName != a_collection->subKey) {
            strcpy_s(a_collection->subKey, sizeof(a_collection->subKey), a_fileName);
        }
    } else {
        a_collection->subKey[0] = '\0';
    }
    if (a_collection->OpenHandle(true)) {
        a_collection->WriteAllSettings();
        a_collection->CloseHandle();
    }
}

// Writes the game's settings and then the preference settings back to their files. Always succeeds.
bool ConsoleFunctions::SaveIniFiles(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*,
                                    ScriptLocals*, double&, std::uint32_t&)
{
    SaveCollection(CreateINISettingCollection(), CreateINISettingCollection()->subKey);
    SaveCollection(CreateINIPrefSettingCollection(), CreateINIPrefSettingCollection()->subKey);
    return true;
}
