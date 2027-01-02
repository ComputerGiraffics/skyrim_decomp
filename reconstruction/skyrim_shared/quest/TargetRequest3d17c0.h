// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: shared declaration from skyrim_shared/quest/TESQuest_3d17c0.h
// SPDX-License-Identifier: CC0-1.0
// TargetRequest3d17c0: GUESS(low) STANDIN
// Array, targets, quest, objective, flag: GUESS(low)
// TESQuest, BGSQuestObjective: from skyrim_shared/quest/TESQuest_3d17c0.h, labelled there
#pragma once

class TESQuest;
class BGSQuestObjective;

// What an objective needs to add its targets to an array or take them out of it.
template <class Array>
struct TargetRequest3d17c0
{
    Array*             targets;    // 00
    TESQuest*          quest;      // 08
    BGSQuestObjective* objective;  // 10
    bool               flag;       // 18
};
