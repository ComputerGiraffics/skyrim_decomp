// Source exposure: mixed (the image's run-time type information for the class next to the function; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb40ee0 TerminalUndo_b40ee0::RestoreCode
// Adapted bodies: none
#include "TerminalUndo_b40ee0.h"

// Undoes a change of the tree without rebuilding it.
void TerminalUndo_b40ee0::RestoreCode(hkpMoppCode_b40ee0* a_code) const
{
    for (std::int32_t i = 0; i < savedByteCount; i++) {
        a_code->data[savedBytes[i].offset] = static_cast<std::uint8_t>(savedBytes[i].value);
    }
}
