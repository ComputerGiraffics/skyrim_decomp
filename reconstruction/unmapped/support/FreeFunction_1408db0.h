// Source exposure: mixed (the pinned image listing; the included headers took names and function boundaries from CrashLogger's PDB; unmapped/support/FixedVector_139e5c0.h labelled there; declarations of unmapped/support/FreeFunction_1449a70.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x1449a70 (unmapped/support/FreeFunction_1449a70.h).
// SPDX-License-Identifier: CC0-1.0
// Function1408db0, a_root, a_path, a_out: GUESS(low)
// FixedVector: CRASHLOGGER_PDB(59818@2026.10.24)
// child, node, result: GUESS(low) STANDIN; placeholder names
// ConfigNode, FindNode_13e6be0, childCount, children, clear, push_back, reserve: from unmapped/support/FixedVector_139e5c0.h, labelled there
// 2: OBSERVED; the last argument the image passes to FindNode_13e6be0; its meaning is not known
#pragma once
#include "FixedVector_139e5c0.h"

// Collects the addresses of the children of the list node at a path. Returns the result of the search for that node; the children are collected only when it is 0.
int Function1408db0(const ConfigNode* a_root, const char* a_path, FixedVector<const ConfigNode*, 256>& a_out);  // compared: 0x1408db0
