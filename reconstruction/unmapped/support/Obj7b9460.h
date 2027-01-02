// Source exposure: mixed (the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7b9460, Obj7b9460::Obj7b9460, g_unk7b9460_0, Obj7b9460::unk08, Obj7b9460::unk0C, Obj7b9460::unk10, Obj7b9460::unk18, Obj7b9460::unk20, Obj7b9460::unk24, Obj7b9460::unk28, Obj7b9460::~Obj7b9460: GUESS(low) STANDIN; the class is EscortActorPackageData, as the .cpp names it; the fields are not identified
// ActorPackageData: from skyrim_shared/actors/ActorPackageData_6e1000.h, labelled there
#pragma once

#include <cstdint>

#include "../../skyrim_shared/actors/ActorPackageData_6e1000.h"

extern std::uint32_t g_unk7b9460_0;

// A partial view of the class that owns the constructor.
class Obj7b9460 : public ActorPackageData
{
public:
    Obj7b9460();  // compared: 0x7b9460
    virtual ~Obj7b9460();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
};
