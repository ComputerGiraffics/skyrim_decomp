// Source exposure: mixed (community declarations and CrashLogger PDB names through the included header; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class declarations from ConcreteFormFactory_3ed690.h, labelled there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// CI hash: 0x3f0910 ??_GTESTopic@@UEAAPEAXI@Z
// 0x3f0910 TESTopic::~TESTopic (deleting destructor)
// compared: 0x3f0910
// TESTopic::ClearTopicInfos: GUESS(low)
#include "TESTopic_3f0910.h"

// Gives an array back to the engine heap.
// noexcept: the target's exception data has a terminate state covering this call
inline void FreeLineArray(TESTopicInfo** a_array) noexcept
{
    MemoryManager::Instance().Deallocate(a_array, false);
}

// Deletes the topic's lines and releases their array.
inline void TESTopic::ClearTopicInfos()
{
    // the index handed to every line before it goes
    constexpr std::uint16_t kAllInfoIndices = 0xFFFF;

    for (std::uint32_t i = 0; i < numTopicInfos; ++i) {
        TESTopicInfo* info = topicInfos[i];
        if (info) {
            info->Function3f2620(kAllInfoIndices);
            delete info;
        }
    }
    FreeLineArray(topicInfos);
    topicInfos = nullptr;
    numTopicInfos = 0;
}

// Gives up the topic's lines and clears the form's data.
TESTopic::~TESTopic()
{
    ClearTopicInfos();
    TESForm::ClearData();
}
