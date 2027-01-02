// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with the views of the merged TESObjectREFR_1d6010.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function1d5580, a_ref: GUESS(low); named as in unmapped/support/FreeFunction_32ff40.h, which calls it
// TESObjectREFR_1d5580: STANDIN GUESS(low); the view of TESObjectREFR in the included header, which ends at the base object, with the extra data that follows
// TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of the member at 0x70, used for the view
// TESObjectREFR_1d5580::unk48, kNoStage, result, stage, form, data, health, percent, count: GUESS(low)
// TESObjectREFR_1d6010, TESBoundObject_1d6010, BGSDestructibleObjectForm_1d6010, DestructibleObjectData_1d6010, DestructibleObjectStage_1d6010, CeilToFloat: from TESObjectREFR_1d6010.h, labelled there
// ExtraDataList, Function170dc0: from skyrim_shared/extradata/ExtraDataList_163960.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../extradata/ExtraDataList_163960.h"
#include "TESObjectREFR_1d6010.h"

// A view of TESObjectREFR up to its extra data.
class TESObjectREFR_1d5580 : public TESObjectREFR_1d6010
{
public:
    std::uint8_t  unk48[0x28];  // 48
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR_1d5580, extraList) == 0x70, "TESObjectREFR_1d5580::extraList offset");

std::int32_t Function1d5580(TESObjectREFR_1d5580* a_ref);  // compared: 0x1d5580
