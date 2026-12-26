// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function766b80, RTTI_766b80, MassData_766b80, WorldObj_766b80, Body_766b80, Collision_766b80, Node_766b80, AVObject_766b80: GUESS(low)
// g_rttiCollision_766b80, GetBody_2fa190, GetMass_b4f4b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_766b80;

struct RTTI_766b80
{
    const char*       name00;  // 00
    const RTTI_766b80* base08;  // 08
};
static_assert(offsetof(RTTI_766b80, base08) == 0x08, "RTTI_766b80::base08 offset");

struct MassData_766b80
{
    std::uint64_t unk00;  // 00
};

struct WorldObj_766b80
{
    std::uint8_t    unk00[0x150];  // 000
    MassData_766b80 massData150;   // 150
};
static_assert(offsetof(WorldObj_766b80, massData150) == 0x150, "WorldObj_766b80::massData150 offset");

struct Body_766b80
{
    std::uint64_t    unk00;       // 00
    std::uint64_t    unk08;       // 08
    WorldObj_766b80* worldObj10;  // 10
};
static_assert(offsetof(Body_766b80, worldObj10) == 0x10, "Body_766b80::worldObj10 offset");

struct Collision_766b80
{
    virtual void               Unk_00();      // 00
    virtual void               Unk_01();      // 08
    virtual const RTTI_766b80* GetRTTI_02();  // 10

    bool IsKindOf(const RTTI_766b80* a_target)
    {
        for (const RTTI_766b80* cur = GetRTTI_02(); cur != nullptr; cur = cur->base08) {
            if (cur == a_target) {
                return true;
            }
        }
        return false;
    }
};

struct AVObject_766b80
{
    virtual void         Unk_00();     // 00
    virtual void         Unk_01();     // 08
    virtual void         Unk_02();     // 10
    virtual Node_766b80* AsNode_03();  // 18

    std::uint8_t      unk08[0x38];  // 08
    Collision_766b80* collision40;  // 40
};
static_assert(offsetof(AVObject_766b80, collision40) == 0x40, "AVObject_766b80::collision40 offset");

struct Node_766b80 : AVObject_766b80
{
    std::uint8_t      unk48[0xD0];    // 048
    AVObject_766b80** children118;    // 118
    std::uint16_t     unk120;         // 120
    std::uint16_t     childCount122;  // 122
};
static_assert(offsetof(Node_766b80, children118) == 0x118, "Node_766b80::children118 offset");
static_assert(offsetof(Node_766b80, childCount122) == 0x122, "Node_766b80::childCount122 offset");

extern const RTTI_766b80 g_rttiCollision_766b80;

Body_766b80* GetBody_2fa190(Collision_766b80* a_collision);
float        GetMass_b4f4b0(const MassData_766b80* a_massData);

std::uint32_t Function766b80(AVObject_766b80* a_object, Body_766b80** a_outBest);
