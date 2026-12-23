// Source exposure: mixed (the pinned image listing and its RTTI; through the included header, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkBreakableConstraintCinfo_10bc1e0: EXE_RTTI STANDIN; adds a member to the merged hkBreakableConstraintCinfo. That the function belongs to this class is a guess from its neighbour 0x10bc090
// GetRemoveOnBreak: GUESS(low); named after the member it reads, whose name is a guess too
#pragma once

#include <cstddef>

#include "hkBreakableConstraintCinfo_10bc090.h"

static_assert(offsetof(hkpBreakableConstraintData, removeOnBreak) == 0x40, "removeOnBreak offset");

// The merged hkBreakableConstraintCinfo does not have this member.
struct hkBreakableConstraintCinfo_10bc1e0 : public hkBreakableConstraintCinfo
{
    // Tells whether the constraint is to be removed when it breaks.
    bool GetRemoveOnBreak() const;  // compared: 0x10bc1e0
};
