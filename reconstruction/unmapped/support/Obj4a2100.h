// Source exposure: mixed (the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4a2100, Obj4a2100::Obj4a2100, g_unk4a2100_0, Obj4a2100::unk08, Obj4a2100::~Obj4a2100: GUESS(low) STANDIN; the class is UseWeaponActorPackageData, as the .cpp names it; the fields are not identified
// ActorPackageData: from skyrim_shared/actors/ActorPackageData_6e1000.h, labelled there
#pragma once

#include <cstdint>

#include "../../skyrim_shared/actors/ActorPackageData_6e1000.h"

extern std::uint32_t g_unk4a2100_0;

// A partial view of the class that owns the constructor.
class Obj4a2100 : public ActorPackageData
{
public:
    Obj4a2100();  // compared: 0x4a2100
    virtual ~Obj4a2100();

    std::uint32_t unk08;  // 08
};
