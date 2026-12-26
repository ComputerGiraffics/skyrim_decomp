// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names and CommonLibSSE-NG declarations through BSIStateManagerModifier_bb2a90.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbAttachmentModifier_ae0230: STANDIN EXE_RTTI; hkbAttachmentModifier, whose merged declarations have no destructor and do not name the references
// unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90: GUESS(low); what the objects are is not known
// hkbModifier_bb2a90, ClearedReferencebb2a90: from bshavok/BSIStateManagerModifier_bb2a90.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/BSIStateManagerModifier_bb2a90.h"

// Presumably holds two characters together; only the members the destructor touches are declared.
class hkbAttachmentModifier_ae0230 : public hkbModifier_bb2a90
{
public:
    hkbAttachmentModifier_ae0230();  // not compared

    // Releases the five objects, last one first, then destroys the name of the node.
    ~hkbAttachmentModifier_ae0230() override = default;  // compared: 0xae0230

    std::uint64_t           unk50;  // 50
    ClearedReferencebb2a90  unk58;  // 58
    std::uint64_t           unk60;  // 60
    ClearedReferencebb2a90  unk68;  // 68
    std::uint64_t           unk70;  // 70
    ClearedReferencebb2a90  unk78;  // 78
    std::uint64_t           unk80;  // 80
    ClearedReferencebb2a90  unk88;  // 88
    ClearedReferencebb2a90  unk90;  // 90
};
static_assert(offsetof(hkbAttachmentModifier_ae0230, unk90) == 0x90, "unk90 offset");
