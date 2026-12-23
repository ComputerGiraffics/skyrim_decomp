// Source exposure: mixed (the pinned image listing and its RTTI; through the included header, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10bc1e0 hkBreakableConstraintCinfo_10bc1e0::GetRemoveOnBreak
// Adapted bodies: none
#include "hkBreakableConstraintCinfo_10bc1e0.h"

// Returns the remove-on-break setting of the constraint data, or false when there is no data yet.
bool hkBreakableConstraintCinfo_10bc1e0::GetRemoveOnBreak() const
{
    if (createdData != nullptr) {
        // Any stored byte other than zero counts as true.
        return static_cast<const hkpBreakableConstraintData*>(createdData)->removeOnBreak != false;
    }
    return false;
}
