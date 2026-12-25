// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, FO4 PDB hints and sibling sources; through Obj10c23b0.h, CommonLibSSE-NG declarations; the image's run-time type information; unmapped/support/bhkRagdollTemplate_109e660.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x109e660 (reconstruction/unmapped/support/bhkRagdollTemplate_109e660).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkExtraData: EXE_RTTI
// bhkExtraData::bones, ReleaseAll, a_array: GUESS(low)
// count, current, size: GUESS(low) STANDIN; placeholder names
// NiExtraData: from unmapped/support/bhkRagdollTemplate_109e660.h, labelled there
// Deallocate, Obj10c23b0, SmartPtr10c23b0, m_data, m_size: from unmapped/support/Obj10c23b0.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#pragma once
#include "bhkRagdollTemplate_109e660.h"
#include "Obj10c23b0.h"
#include "../../bscore/AutoMemContext.h"

class bhkExtraData : public NiExtraData
{
public:
    ~bhkExtraData() override;  // compared: 0x10c2450 (deleting dtor)

    Obj10c23b0 bones;
};
static_assert(sizeof(bhkExtraData) == 0x30, "bhkExtraData size");
