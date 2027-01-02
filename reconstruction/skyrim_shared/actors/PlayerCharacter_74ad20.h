// Source exposure: mixed (community declarations and the public Fallout 4 sibling through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectREFR_74ad20, ObjectRefHandle: from skyrim_shared/actors/PlayerCharacter_74cc30.h, labelled there
// TESQuestTarget, TESQuest: from skyrim_shared/quest/BGSQuestObjective_39b350.h, labelled there. Result_4a6710: from unmapped/support/FreeFunction_4a6710.h, labelled there
// HashMapTable: from bscore/BSTHashMap_3d5c70.h, labelled there. BSTArray, BSContainer, ForEachResult, kContinue, kStop: from bscore/BSTArray_ce0980.h, labelled there
// BSPointerHandleSmartPointer, HandleManager17ebe0: from skyrim_shared/refs/BSPointerHandle_2e7400.h, labelled there
// PlayerCharacter_74ad20, Event_74ad20, SinkMap_765720: GUESS(low) STANDIN
// RefrPointer17ebe0, Function74ad20, Function74b720, unk0A0, sinks, unk5D8, targetHandle, unk938, unk940, flagsBE8, kFlagBE8_80, g_unk_3230778, a_ref, ref, hasRef, data, Dispatch, a_event, TargetArray, table, a_arg, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTHashMap_3d5c70.h"
#include "../quest/BGSQuestObjective_39b350.h"
#include "../../unmapped/support/FreeFunction_4a6710.h"

using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

struct Event_74ad20
{
    // Starts the visit if the event names a reference.
    explicit Event_74ad20(TESObjectREFR_74ad20* a_ref) : ref(a_ref)
    {
        hasRef = ref ? BSContainer::ForEachResult::kContinue : BSContainer::ForEachResult::kStop;
    }

    TESObjectREFR_74ad20*      ref;     // 00
    BSContainer::ForEachResult hasRef;  // 08
    Result_4a6710              data;    // 10
};
static_assert(offsetof(Event_74ad20, data) == 0x10, "Event_74ad20 data offset");
static_assert(sizeof(Event_74ad20) == 0x48, "event size");

struct SinkMap_765720
{
    using TargetArray = BSTArray<TESQuestTarget*>;
    BSContainer::ForEachResult Dispatch(Event_74ad20& a_event);  // compared: 0x765720

    HashMapTable<TESQuest*, TargetArray*> table;  // 00
};
static_assert(sizeof(SinkMap_765720) == 0x28, "quest table size");

struct PlayerCharacter_74ad20;
extern PlayerCharacter_74ad20* g_unk_3230778;  // data at 0x3230778

struct PlayerCharacter_74ad20 : public TESObjectREFR
{
    static constexpr std::uint8_t kFlagBE8_80 = 0x80;

    void Function74ad20(TESObjectREFR_74ad20* a_ref);
    void Function74b720(TESObjectREFR* a_ref, void* a_arg, bool a_flag);  // external: 0x74b720

    virtual ~PlayerCharacter_74ad20();  // 00

    std::uint8_t    unk0A0[0x510];  // 0A0
    SinkMap_765720  sinks;          // 5B0
    std::uint8_t    unk5D8[0x35C];  // 5D8
    ObjectRefHandle targetHandle;   // 934
    void*           unk938;         // 938
    std::uint8_t    unk940[0x2A8];  // 940
    std::uint8_t    flagsBE8;       // BE8
};
static_assert(offsetof(PlayerCharacter_74ad20, sinks) == 0x5B0, "PlayerCharacter_74ad20 sinks offset");
static_assert(offsetof(PlayerCharacter_74ad20, targetHandle) == 0x934, "PlayerCharacter_74ad20 targetHandle offset");
static_assert(offsetof(PlayerCharacter_74ad20, unk938) == 0x938, "PlayerCharacter_74ad20 unk938 offset");
static_assert(offsetof(PlayerCharacter_74ad20, flagsBE8) == 0xBE8, "PlayerCharacter_74ad20 flagsBE8 offset");
