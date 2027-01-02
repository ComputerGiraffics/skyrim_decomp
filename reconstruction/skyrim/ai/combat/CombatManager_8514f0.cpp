// Source exposure: mixed (community headers; CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8514f0 CombatManager::ReleaseGroups
// Adapted bodies: none
#include "CombatManager_8514f0.h"

// Deletes the combat groups, shuts down the two shared objects of the combat code and deletes what the manager owns.
void CombatManager::ReleaseGroups()
{
    for (std::uint32_t i = 0; i < combatGroups.size; ++i) {
        delete combatGroups.data[i];
    }
    combatGroups.RemoveAll();

    if (g_effectDataMap3254a70) {
        g_effectDataMap3254a70->~EffectDataMap833180();
        g_effectDataMap3254a70 = nullptr;
    }
    if (g_combatPathManager3254a80) {
        g_combatPathManager3254a80->Function8dc9a0();
        g_combatPathManager3254a80 = nullptr;
    }

    delete unk40;
    delete unk30;
    delete combatThreatMap;
    delete unk38;
    localActorTargetingMap->Clear();
    delete localActorTargetingMap;
}
