// Source exposure: mixed (through the included headers, the sources named there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b7f50 TESIdleForm::Contains
// CI hash: 0x3b7f50 ?Contains@TESIdleForm@@QEBA_NPEBV1@@Z
// Adapted bodies: none
#include "TESIdleForm_3b7f50.h"

// Says whether an idle is this one or lies somewhere below it. Without an idle the answer is no.
bool TESIdleForm::Contains(const TESIdleForm* a_idle) const
{
    bool contains = false;
    if (a_idle) {
        if (a_idle == this) {
            contains = true;
        } else {
            const std::uint32_t count = GetChildCount();
            for (std::uint32_t i = 0; i < count; ++i) {
                const TESIdleForm* child = GetChild(i);
                if (child && child->Contains(a_idle)) {
                    contains = true;
                    break;
                }
            }
        }
    }
    return contains;
}
