// Source exposure: mixed (the pinned image listing and its run-time type information; the list of the included List6b7650.h over the arrays of the included bscore/BSTArray_3aa130.h, which draw on sibling game code, type information and community headers; NiRefObject and NiPointer of the included gamebryo/nimain/NiPointer.h, from community headers and sibling source; all labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Append and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// 0x7c4e70 DetectionCollector::DetectionUpdated
// Adapted bodies: Append and ConstructItems in List6b7650.h, from repository unit 0x27e540
// CI hash: 0x7c4e70 ?DetectionUpdated@DetectionCollector@@UEAAHPEAVCheck7c4e70@@@Z
#include "DetectionCollector_7c4e70.h"

// Unless the collector is finished, keeps a_check, remembers that something was found when the count of its values is
// above zero, and, once the bit kAllAskedBit is set, finishes when the expected number of checks is there or when both
// kFound and kUnkBit3 are set. Returns 0 in every case.
std::int32_t DetectionCollector::DetectionUpdated(Check7c4e70* a_check)
{
    if (!flags.IsSet(kFinishedBit)) {
        checks.Append(a_check);
        if (a_check->values->count > 0) {
            flags.Set(kFound);
        }
        if (flags.IsSet(kAllAskedBit) && (checks.iSize == expectedCount || flags.HasAll(kFound | kUnkBit3))) {
            flags.Set(kFinished);
            Finish();
        }
    }
    return 0;
}
