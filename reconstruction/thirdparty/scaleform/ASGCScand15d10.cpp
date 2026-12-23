// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: adapted from the merged 0xd10120 (thirdparty/scaleform/ASGCScand10120), whose child step and ring helpers it uses; the members are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd15d10 ASGCScand15d10::RestoreChildren
// Adapted bodies: ASGCScand15d10::RestoreChildren, from ASGCScand10120::RestoreChildren (thirdparty/scaleform/ASGCScand10120) in this repository; no outside source.
#include "ASGCScand15d10.h"

// Takes the base object's children, the two children and the member table back out of a scan.
void ASGCScand15d10::RestoreChildren(GASRefCountCollector* a_collector)
{
    GASObject::RestoreChildren(a_collector);
    RestoreChild(childA, a_collector);
    RestoreChild(childB, a_collector);
    table.Restored15c20(a_collector);
}
