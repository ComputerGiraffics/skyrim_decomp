// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; CrashLogger PDB names; names in merged units of this repository; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted body is named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// PACK_TARG_TYPE, PTT_REFERENCE, PTT_OBJECT, PTT_TYPE, PTT_LINKEDREF, PackageTarget, ACQUIRE_OBJECT_TYPE, ACQUIRE_TYPE_PICKPOCKET, ObjectstoAcquire, hRef, eType, TESNPC: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; partial views
// GetTargValue, GetTargType, GetTargObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetTargObjectType, GetTargReference: CRASHLOGGER_PDB(59818@2026.10.24)
// apActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function3c4440, abArg3, abArg4, abArg5, abArg6, unk<offset>: GUESS(low)
// The other classes: from skyrim/ai/AIProcess_709000.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "AIProcess_709000.h"

// How the target of a package is given.
enum PACK_TARG_TYPE : std::uint32_t
{
    PTT_REFERENCE = 0,
    PTT_OBJECT = 1,
    PTT_TYPE = 2,
    PTT_LINKEDREF = 3
};

// What a package is about.
class PackageTarget
{
public:
    PACK_TARG_TYPE GetTargType() const;                       // external: 0x4a5b10
    TESForm* GetTargObject() const;                           // external: 0x4a5b20
    PACKAGE_OBJECT_TYPE GetTargObjectType() const;            // external: 0x4a5b40
    int GetTargValue() const;                                 // external: 0x4a5ba0
    BSPointerHandle<TESObjectREFR> GetTargReference() const;  // external: 0x4a6610
};

// How an actor gets an object.
enum ACQUIRE_OBJECT_TYPE
{
    ACQUIRE_TYPE_PICKPOCKET = 5
};

// Something that an actor wants to have.
class ObjectstoAcquire
{
public:
    BSPointerHandle<TESObjectREFR> hRef;  // 00
    std::uint32_t unk04[7];               // 04
    ACQUIRE_OBJECT_TYPE eType;            // 20
};
static_assert(offsetof(ObjectstoAcquire, eType) == 0x20, "ObjectstoAcquire::eType offset");

// The data that a person is made from. Partial view.
class TESNPC : public TESForm
{
public:
    void Function3c4440(Actor* apActor, bool abArg3, bool abArg4, bool abArg5, bool abArg6);  // external: 0x3c4440
};
