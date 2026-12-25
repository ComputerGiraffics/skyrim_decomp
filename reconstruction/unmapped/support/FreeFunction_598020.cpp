// Source exposure: mixed (the pinned image listing; community declarations; sibling-build symbol names and sibling names, through the merged BSStringT_19ebc0.h and BSString.h).
// Code origin: the compared body is original, from the pinned image listing; Text598020::Set and Text598020::CopyFrom in the header follow the merged unmapped/support/BSStringT_19ebc0.h.
// Adapted bodies: BSStringT_19ebc0::Set and BSStringT_19ebc0::CopyFrom, unmapped/support/BSStringT_19ebc0.h (CC0-1.0). Changes: storage from the process heap, the old block freed after the copy, the result left out.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x598020 Function598020
// CI hash: 0x598020 ?Function598020@@YAXPEBVRecord598020@@_K@Z
#include "FreeFunction_598020.h"

// Keeps a copy of the record and the handle, lets the record's target fill the emptied text, then calls Function597ee0.
void Function598020(const Record598020* a_record, std::uint64_t a_handle)
{
    g_word3210fb8 = 0;
    g_text3210f18.Set("");
    g_record3210f28 = *a_record;
    g_handle20b43b8 = a_handle;
    if (Target598020* const target = GetTarget_5869a0(a_record)) {
        target->Slot03(g_text3210f18);
    }
    Function597ee0(0x16, -1);
}
