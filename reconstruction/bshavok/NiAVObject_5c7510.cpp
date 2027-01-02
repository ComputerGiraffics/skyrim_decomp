// Source exposure: mixed (the pinned image listing; community headers, CrashLogger PDB names and the sibling decompilations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c7510 TraverseScenegraphObjects<SetGravityFactorVisitor>
// Adapted bodies: none
#include "NiAVObject_5c7510.h"

// Sets the gravity factor of every rigid body of a subtree.
template BSVisitControl TraverseScenegraphObjects<SetGravityFactorVisitor>(NiAVObject* a_object, SetGravityFactorVisitor& a_visitor);
