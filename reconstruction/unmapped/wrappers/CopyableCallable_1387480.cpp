// Source exposure: mixed (run-time type names of the pinned image; the pinned image listing); declarations of unmapped/wrappers/CopyableCallable_1283e30.h, labelled there.
// Code origin: adapted from this project's reconstruction of 0x1283e30 (reconstruction/unmapped/wrappers/CopyableCallable_1283e30.cpp).
// Adapted bodies: CopyableCallable_1387480::Clone, from that reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1387480 CopyableCallable_1387480<Capture>::Clone
// CI hash: 0x1387480 ?Clone@?$CopyableCallable_1387480@UCapture_1387480@@@@UEBA?AU?$UniqueHandle_1283e30@VFunction_1283e30@@@@XZ
#include "CopyableCallable_1387480.h"

// Makes a new callable with a copy of the capture.
template <class Capture>
UniqueHandle_1283e30<Function_1283e30> CopyableCallable_1387480<Capture>::Clone() const
{
    return MakeCallable_1386200(Capture(capture));
}

template UniqueHandle_1283e30<Function_1283e30> CopyableCallable_1387480<Capture_1387480>::Clone() const;
