// Source exposure: mixed (community headers, among them include/RE/T/TESObjectREFR.h of CharmedBaryon/CommonLibSSE-NG@b93280e; 2013 symbol map names; permitted sibling game code, through the merged headers; the pinned image listing; through bscore/BSScrapArray.h and skyrim_shared/world/TESObjectCELL_2c0c70.h, labelled there).
// Code origin: explicit instantiation of the table walk of the merged header skyrim_shared/world/TESObjectCELL_2c0c70.h for the visitor of CellReferenceTable_995750.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x995750 CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<PlacedObjectCollector>>
// CI hash: 0x995750 ??$ForEachImpl@V?$Shim@VPlacedObjectCollector@@@CellReferenceTable@@@CellReferenceTable@@QEBA?AW4ForEachResult@BSContainer@@AEAV?$Shim@VPlacedObjectCollector@@@0@@Z
// Adapted bodies: none in this file.
#include "CellReferenceTable_995750.h"

// Lists the enabled references that place the wanted object; always walks the whole table.
template BSContainer::ForEachResult CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<PlacedObjectCollector>>(CellReferenceTable::Shim<PlacedObjectCollector>& a_visit) const;
