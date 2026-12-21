// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::IsExitingInstant: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::native::IsExitingInstant
// SIT_SLEEP_STATE, SIT_SLEEP_STATE::kNormal, SIT_SLEEP_STATE::kWantToStand, SIT_SLEEP_STATE::kWantToWake, ActorState1, ActorState1::sitSleepState, Actor::actorState1, Actor::GetSitSleepState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared on ActorState there; actorState1 at 0xC8 as in the merged unit skyrim_shared/actors/Character_6a1120.h
// FormType, FormType::ActorCharacter, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A
// TESForm, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// Actor::currentProcess, AIProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); currentProcess at 0xF8 for this runtime, as in the merged unit skyrim/ai/HandleOwner81f790_81f790.h
// AIProcess::Function725b20: GUESS(low); provisional name, purpose unknown
// Actor::unkCC: GUESS(low)
// CompareState: GUESS(low); a difference-style state comparison, as in the merged unit skyrim_shared/actors/Character_6a1120.h (docs/matching-cookbook.md, rule 74)
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, Actor::unk30, ActorState1::unknown00, ActorState1::unknown18, a_thisObj, a_param1, a_param2, a_result: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    std::uint8_t unk20[0x10];  // 20
};

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kNormal = 0,
    kWantToStand = 4,
    kWantToWake = 8
};

struct ActorState1
{
    std::uint32_t   unknown00 : 14;     // 0:00
    SIT_SLEEP_STATE sitSleepState : 4;  // 0:14
    std::uint32_t   unknown18 : 14;     // 0:18
};

// A difference-style comparison of two states.
inline std::int32_t CompareState(SIT_SLEEP_STATE a_state, SIT_SLEEP_STATE a_other)
{
    return static_cast<std::int32_t>(a_state) - static_cast<std::int32_t>(a_other);
}

class AIProcess
{
public:
    bool Function725b20() const;  // compared callee: 0x725b20
};

class Actor : public TESObjectREFR
{
public:
    SIT_SLEEP_STATE GetSitSleepState() const { return actorState1.sitSleepState; }

    std::uint8_t unk30[0x98];      // 030
    ActorState1  actorState1;     // 0C8
    std::uint8_t unkCC[0x2C];      // 0CC
    AIProcess*   currentProcess;  // 0F8
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class ConditionFunctions
{
public:
    static bool IsExitingInstant(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);
};
