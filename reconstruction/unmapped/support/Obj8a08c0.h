// Source exposure: mixed (the pinned image listing; community declarations; sibling source via the shared headers; sibling symbol file names; CrashLogger PDB names; run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included CombatBehaviorThread.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// CombatBehaviorThread: COMMUNITY(powerof3/CommonLibSSE@654e55f7979c1733033d5dbef176e43827bac944, GPL-3.0); via CombatBehaviorThread.h.
// Ascend: from skyrim/ai/combat/CombatBehaviorThread.h, labelled there (private sibling name used through that declaration).
// CurrentController: from skyrim/ai/combat/CombatPath.h, labelled there. The upstream sibling label could not be confirmed independently.
// CombatObject, NiPoint3: EXE_RTTI STANDIN; via CombatInventory.h and CombatController.h.
// Actor: from the shared CombatController.h, with its source labels.
// CombatPath, CombatPathT, CombatPathRequestGeneric, CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard: EXE_RTTI
// Base8a08c0: GUESS(low) STANDIN; a path base whose request has different flags from the shared CombatPath layout.
// GetAttacker, GetTarget, CombatUtilities: from skyrim/ai/combat/CombatController.h, labelled there. The sibling spelling of GetAttacker is unconfirmed.
// position, CalculateDistanceSquared: CRASHLOGGER_PDB(59818@2026.10.24); via CombatController.h.
// BSTSmartPointer, NiPointer, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via the shared headers.
// Instance: SYMBOLS(fo4-pdb); via bscore/MemoryManager.h.
// radius20a35b0, radius20a35c8, Query2f3da0, Query673b00, Request8a08c0, CountedObject, unk10: GUESS(low) STANDIN; inferred from field accesses and call sites.
// options, unkbc, Search8a08c0, context, enabled, active, unk0a: GUESS(low) STANDIN; inferred from field accesses and call sites.
// complete, Goal8a08c0, center, radius, search, Plan8a08c0, pending: GUESS(low) STANDIN; inferred from field accesses and call sites.
// goal, policy, location, settings, Request, Configure8da190, Speed8d95e0: GUESS(low) STANDIN; inferred from field accesses and call sites.
// Distance89f020, Start8d9000, size, Path8a08c0, unk68, owner, Obj8a08c0: GUESS(low) STANDIN; inferred from field accesses and call sites.
// distance, Function8a08c0, CombatActorLock, attacker, target, actor, squared: GUESS(low) STANDIN; inferred from field accesses and call sites.
// g_currentThread_tls_0x6a0, next, current, get, useFlag, flags, source, path, request: GUESS(low) STANDIN; inferred from field accesses and call sites.
#pragma once

#include "skyrim/ai/combat/CombatPath.h"
#include "bscore/BSTSmartPointer.h"

extern float radius20a35b0;
extern float radius20a35c8;
bool Query2f3da0(Actor*);
bool Query673b00(Actor*);

struct Request8a08c0 : CountedObject
{
    unsigned char unk10[0xaa];
    unsigned short options;
    unsigned char unkbc[0x14];
    unsigned flags;
};
static_assert(offsetof(Request8a08c0, flags) == 0xd0, "Request flags");

struct Search8a08c0
{
    void* context = nullptr;
    bool enabled = false;
    bool active = false;
    unsigned char unk0a;  // 0A; the original leaves this byte unspecified
    bool complete = false;
};

struct Goal8a08c0
{
    NiPoint3 center;
    float radius;
    void* search;
};

struct Plan8a08c0
{
    BSTSmartPointer<Request8a08c0> pending;
    Goal8a08c0 goal;
    Search8a08c0 policy;

    // Begin with no outstanding request.
    Plan8a08c0(const Goal8a08c0& location, const Search8a08c0& settings)
        : pending{ nullptr }, goal(location), policy(settings) {}
};

// Partial CombatPath. CombatPath.h has no constructor taking the actor and
// models a request flag at 0x104, while this request uses 0xBA and 0xD0.
struct Base8a08c0 : CombatObject
{
    unsigned char unk10[0x28];
    explicit Base8a08c0(Actor*);  // 0x8d8ba0
    virtual Request8a08c0* Request();  // 05
    void Configure8da190();
    void Speed8d95e0(unsigned);
    void Distance89f020(float);
    void Start8d9000();

    // Allocate paths in the engine heap.
    static void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }
};

// CombatPathT with a CombatPathRequestGeneric for CombatPathingGoalPolicyFlee
// and CombatPathingSearchPolicyStandard. The policy fields are provisional.
struct Path8a08c0 : Base8a08c0, Plan8a08c0
{
    unsigned char unk68[8];

    // Transfer the destination and policy to a new path with its own request.
    Path8a08c0(Actor* owner, const Plan8a08c0& source)
        : Base8a08c0(owner), Plan8a08c0(source.goal, source.policy) {}
    ~Path8a08c0() override;
    Request8a08c0* Request() override;
};
static_assert(sizeof(Path8a08c0) == 0x70, "Path size");

struct Obj8a08c0
{
    NiPointer<Base8a08c0> path;
    float distance;
    void Function8a08c0();
};
