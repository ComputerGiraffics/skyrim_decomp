// Source exposure: mixed (community declarations; the executable's RTTI; sibling game-code declarations; sibling source fnv_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: written from the pinned image listing; the list type and its helpers are taken from pull request 4119, commit a9ff0c2244, skyrim_shared/extradata/ExtraWaterLightRefs_183f20.h (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSDebris::ClearData, after the merged unmapped/support/BGSDebris_25f3f0.cpp; BSSimpleList::Remove, from pull request 4119, commit a9ff0c2244, skyrim_shared/extradata/ExtraWaterLightRefs_183f20.h (same contributor, MIT), through skyrim_shared/world/TESRegionObjectList_2588d0.h
// 0x25fd10 BGSDebris::Function25fd10
#include "BGSDebris_25fd10.h"

// Takes one debris entry out of the list and deletes it, even when the list does not hold it.
// A null entry changes nothing.
void BGSDebris::Function25fd10(BGSDebrisData* a_debris)
{
    data.Remove(a_debris, nullptr, nullptr);
    delete a_debris;
}
