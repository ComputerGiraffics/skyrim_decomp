// Source exposure: mixed (community declarations and CrashLogger PDB names through the included header; the executable's run-time type information; the pinned image listing; skyrim_shared/forms/ConcreteFormFactory_3ed690.h labelled there).
// Code origin: original reconstruction from the pinned image listing; class declarations from ConcreteFormFactory_3ed690.h, labelled there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTopic: EXE_RTTI
// TESTopicInfo, TESTopicInfo::Function3f2620, kAllInfoIndices, a_index, info, i, FreeLineArray, a_array: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "../../skyrim_shared/forms/ConcreteFormFactory_3ed690.h"

// A partial view of one line of a topic.
class TESTopicInfo : public TESForm
{
public:
    // Marks the line's entry at the given index; declared only.
    void Function3f2620(std::uint16_t a_index);
};
