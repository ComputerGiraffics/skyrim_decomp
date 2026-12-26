// Source exposure: mixed (CommonLibSSE-NG declarations and CrashLogger PDB names through the included header).
// Code origin: declares nothing of its own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRagdollConstraintData, Atoms: declared in the included header, labelled there
#pragma once

// Declares hkpRagdollConstraintData::Atoms and its constructor. That constructor has a unit of its own, because the
// constructor of the constraint calls it and does not have it in its own body.
#include "bshavok/hkpRagdollConstraintData_b64e80.h"
