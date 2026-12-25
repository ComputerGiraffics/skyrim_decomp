// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess: EXE_RTTI STANDIN; the class CommonLibSSE-NG calls AIProcess, declared again because the data records of the merged definitions lack the members used here
// AIProcess::middleHigh, AIProcess::high, MiddleHighProcessData, HighProcessData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/A/AIProcess.h; MiddleHighProcessData and HighProcessData are declared again because no merged header has all the members used here
// MiddleHighProcessData::unk1E8, MiddleHighProcessData::unk304, MiddleHighProcessData::unk306, HighProcessData::unk430: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/M/MiddleHighProcessData.h and RE/H/HighProcessData.h
// MiddleHighProcessData::unk1B8, HighProcessData::unk1A0, HighProcessData::unk1D0, HighProcessData::unk1D8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); same names and offsets, the types here come from the compared code and differ
// MiddleHighProcessData::unk000, MiddleHighProcessData::unk1F0, HighProcessData::unk1E0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); each stands for several members here
// ActorProcess::unk00, MiddleHighProcessData::unk1C0, HighProcessData::unk000: GUESS(low)
// ActorProcess::Function6f1190, ActorProcess::Function6f2b20, ActorProcess::Function703260, a_always, changed, guard, leftType, rightType: GUESS(low)
// AnimationRequests1b8, AnimationRequests1b8::unk00, AnimationRequests1b8::unk38, AnimationRequests1b8::unk3C, AnimationRequests1b8::unk60: GUESS(low) STANDIN
// GetEquippedLeftHand, GetEquippedRightHand: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged units skyrim/ai/ActorProcess.cpp and skyrim/ai/ActorProcess_6e9330.cpp
// TESForm: STANDIN EXE_RTTI; declared again with the one callee used here
// TESForm::GetEquippedItemTypeId: CRASHLOGGER_PDB(59818@2026.10.24)
// AnimationFileManagerSingleton: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again with the one callee used here
// Functionbe7920, request, item, g_unk31e0b30: GUESS(low); names as in the merged units, where the global has no type yet
// BSPathingLocation: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation::BSPathingLocation, BSPathingLocation::~BSPathingLocation, BSPathingLocation::operator=, BSPathingLocation::unk0C, BSPathingLocation::unk2C, a_rhs: GUESS(low)
// BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData, BSNavmeshInfo, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged skyrim_shared/pathfinding/BSPathingStart.h
// IAnimationSetCallbackFunctor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the target type of the pointer in RE/H/HighProcessData.h; declared again because the merged headers of the class add a second virtual function or an inline destructor
// BSSpinLock, BSSpinLockGuard, BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSSpinLock.h, bscore/BSSpinLockGuard_199fa0.h and bscore/BSTSmartPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTSmartPointer.h"

class TESForm
{
public:
    static std::uint16_t GetEquippedItemTypeId(TESForm* item);  // callee at 0x1d74a0
};

class BSNavmeshInfo;
class BSPathingCell;

// Declared again: the merged skyrim_shared/pathfinding/BSPathingStart.h has this class without a constructor, and
// Pathing_4d71a0.h, which has all three members, defines its own BSTSmartPointer.
class BSPathingLocation
{
public:
    BSPathingLocation();                                          // callee at 0x11b65c0
    ~BSPathingLocation();                                         // callee at 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& a_rhs);  // callee at 0x11b6ae0

    float          location[3];       // 00
    std::uint32_t  unk0C;             // 0C
    BSNavmeshInfo* navMeshInfo;       // 10
    void*          navMeshInfoArray;  // 18; an engine array of BSNavmeshInfo pointers
    BSPathingCell* pathingCell;       // 20; a counted pointer in BSPathingStart.h
    std::uint16_t  triangle;          // 28
    std::uint8_t   flags;             // 2A
    std::uint8_t   clientData;        // 2B
    std::uint32_t  unk2C;             // 2C
};
static_assert(offsetof(BSPathingLocation, triangle) == 0x28, "BSPathingLocation::triangle offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

class IAnimationSetCallbackFunctor : public BSIntrusiveRefCounted
{
public:
    virtual ~IAnimationSetCallbackFunctor();  // 00
};

// The merged header of this class declares its own BSSpinLock, so the one member needed is declared here.
class AnimationFileManagerSingleton
{
public:
    void Functionbe7920(void* request);  // callee at 0xbe7920
};

extern AnimationFileManagerSingleton* g_unk31e0b30;

// What the middle-high data points at; one member is handed to the animation file manager.
struct AnimationRequests1b8
{
    std::uint8_t  unk00[0x38];  // 00
    std::uint32_t unk38;        // 38
    std::uint8_t  unk3C[0x24];  // 3C
    void*         unk60;        // 60
};
static_assert(offsetof(AnimationRequests1b8, unk38) == 0x38, "AnimationRequests1b8::unk38 offset");
static_assert(offsetof(AnimationRequests1b8, unk60) == 0x60, "AnimationRequests1b8::unk60 offset");

struct MiddleHighProcessData
{
    std::uint8_t          unk000[0x1B8];  // 000
    AnimationRequests1b8* unk1B8;         // 1B8
    std::uint8_t          unk1C0[0x28];   // 1C0
    BSSpinLock            unk1E8;         // 1E8
    std::uint8_t          unk1F0[0x114];  // 1F0
    std::uint16_t         unk304;         // 304
    std::uint16_t         unk306;         // 306
};
static_assert(offsetof(MiddleHighProcessData, unk1B8) == 0x1B8, "MiddleHighProcessData::unk1B8 offset");
static_assert(offsetof(MiddleHighProcessData, unk1E8) == 0x1E8, "MiddleHighProcessData::unk1E8 offset");
static_assert(offsetof(MiddleHighProcessData, unk304) == 0x304, "MiddleHighProcessData::unk304 offset");
static_assert(offsetof(MiddleHighProcessData, unk306) == 0x306, "MiddleHighProcessData::unk306 offset");

struct HighProcessData
{
    std::uint8_t                                  unk000[0x1A0];  // 000
    BSPathingLocation                             unk1A0;         // 1A0
    std::uint64_t                                 unk1D0;         // 1D0
    BSSpinLock                                    unk1D8;         // 1D8
    std::uint8_t                                  unk1E0[0x250];  // 1E0
    BSTSmartPointer<IAnimationSetCallbackFunctor> unk430;         // 430
};
static_assert(offsetof(HighProcessData, unk1A0) == 0x1A0, "HighProcessData::unk1A0 offset");
static_assert(offsetof(HighProcessData, unk1D0) == 0x1D0, "HighProcessData::unk1D0 offset");
static_assert(offsetof(HighProcessData, unk1D8) == 0x1D8, "HighProcessData::unk1D8 offset");
static_assert(offsetof(HighProcessData, unk430) == 0x430, "HighProcessData::unk430 offset");

class ActorProcess
{
public:
    void Function6f1190();               // compared: 0x6f1190
    bool Function6f2b20(bool a_always);  // compared: 0x6f2b20
    void Function703260();               // compared: 0x703260

    TESForm* GetEquippedLeftHand() const;   // callee at 0x6eb4a0
    TESForm* GetEquippedRightHand() const;  // callee at 0x6eb4b0

    std::uint64_t          unk00;       // 00
    MiddleHighProcessData* middleHigh;  // 08
    HighProcessData*       high;        // 10
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x08, "ActorProcess::middleHigh offset");
static_assert(offsetof(ActorProcess, high) == 0x10, "ActorProcess::high offset");
