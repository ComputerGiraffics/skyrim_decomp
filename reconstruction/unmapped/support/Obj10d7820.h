// Source exposure: mixed (the pinned image listing and the sources named below).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpContinuousSimulation: EXE_RTTI STANDIN
// hkpContactMgr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ToiInfo_10d5be0, hkpAgentNnEntry_10d5be0, collisionQualityIndex, contactMgr, collidable, toi, time: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); through hkpContinuousSimulation_10d5be0.h
// hkpCollidable_10d5be0, hkContactPoint_10d5be0: GUESS(low) STANDIN; through hkpContinuousSimulation_10d5be0.h.
// MonitorStream_110b820, AddTimerEnd: GUESS(low) STANDIN; through IntegrateJob_110b820.h.
// g_begin1a963a0, g_end19c09c0, kNoImpact, dispatcher, selected, owner: GUESS(low) STANDIN
// Input10d7820, unk08, unk2C, Contact10d7820: GUESS(low) STANDIN
// Result10d7820: GUESS(low) STANDIN
// firstFreeContactPoint, constraintOwner, contactPoints, contact, contactPointId, potentialContacts, hkpConstraintOwner: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); layout via bshavok/CollisionOutputBackup_c31fb0.h
// hkpCollisionDispatcher, hkpCollisionQualityInfo, useContinuousPhysics, collisionQualityInfo, kQualityPsi, kQualityLast: from hkpCollisionDispatcher_b35320.h, labelled there.
// hkReferencedObject: from hkReferencedObject.h, labelled there.
// Slot03, Slot04, Slot05, Process, first, PotentialInfo: GUESS(low) STANDIN
// second, input, result, Collide10d7820, entry, manager, Obj10d7820, AddImpact, Function10d7820: GUESS(low) STANDIN
// entries, count, mode, i: GUESS(low) STANDIN
#pragma once

#include "bshavok/hkpContinuousSimulation_10d5be0.h"
#include "bshavok/IntegrateJob_110b820.h"
#include "bshavok/hkpCollisionDispatcher_b35320.h"

extern const char g_begin1a963a0[];
extern const char g_end19c09c0[];
constexpr float kNoImpact = 3.40282e38f;

class hkpConstraintOwner;

struct Input10d7820
{
    hkpCollisionDispatcher* dispatcher;
    unsigned char unk08[0x20];
    std::int32_t useContinuousPhysics;
    unsigned char unk2C[0x44];
    const hkpCollisionQualityInfo* selected;
};

struct Contact10d7820
{
    hkContactPoint_10d5be0 contact;
    std::uint32_t contactPointId;
};

static_assert(sizeof(Contact10d7820) == 0x30, "contact stride");

// The simulation header leaves the contact buffer opaque. Use the layout in
// CollisionOutputBackup_c31fb0.h with the simulation's own point and impact types.
// The backup header brings a different vector type and has a void slot at 06.
struct Result10d7820
{
    struct PotentialInfo;
    Contact10d7820* firstFreeContactPoint;
    hkpConstraintOwner* constraintOwner;
    Contact10d7820 contactPoints[256];
    ToiInfo_10d5be0 toi;
    PotentialInfo* potentialContacts;
};
static_assert(offsetof(Result10d7820, toi) == 0x3010, "time of impact offset");

static_assert(offsetof(Result10d7820, potentialContacts) == 0x3090, "potential contacts");
static_assert(sizeof(Result10d7820) == 0x30A0, "collision output");

// Extend the shared reference-counted base through the contact processing slot.
class hkpContactMgr : public hkReferencedObject
{
public:
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Process(hkpCollidable_10d5be0* first, hkpCollidable_10d5be0* second,
        const Input10d7820& input, Result10d7820& result);
};

void Collide10d7820(hkpAgentNnEntry_10d5be0& entry, Input10d7820& input, Result10d7820& result, hkpContactMgr* manager);  // 0xc05d80

struct Obj10d7820 : hkpContinuousSimulation
{
    // Function10d5be0 takes the opaque view of this same result.
    void AddImpact(const Result10d7820& result, const hkpAgentNnEntry_10d5be0& entry);  // 0x10d5be0
    void Function10d7820(hkpAgentNnEntry_10d5be0** entries, int count, Input10d7820& input, hkpConstraintOwner* owner, int mode);
};
