// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations, CrashLogger PDB names and other sibling names through the included headers).
// Code origin: declarations only; the types come from the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_4_f4_mbstarrayheap.cpp:523
// BGSProcedureFleeExecState, UpdateAvoidedRefList, a_actor, AvoidRefsA, flag6A, bForgetDeadThreats: from skyrim/ai/BGSProcedureFleeExecState.h, labelled there
// Actor, RequestDetectionState, kNormalPriority, TESForm::IsDisabled, TESForm::IsDeleted, TESForm::As, TESObjectREFR::IsDead, Setting: from skyrim/ai/Actor.h, labelled there
// ObjectRefPtr: from skyrim/ai/BSPointerHandleManagerInterface.h, labelled there
// DetectionState, AITimeStamp: from skyrim/ai/DetectionState_7c6760.h, labelled there; g_clock324430c, g_fleeIsSafeTimer20a04d0: from skyrim/ai/FleePackage_7ba500.h, labelled there
// safeTime, current, last, avoided, remove, target, detection, lastDetected, age: GUESS(low)
#pragma once

#include "Actor.h"
#include "BGSProcedureFleeExecState.h"
#include "DetectionState_7c6760.h"
#include "FleePackage_7ba500.h"
