// Source exposure: mixed (the pinned image listing; community headers and NiMatrix3::operator* from CommonLibSSE-NG; FNV and Fallout 4 sibling sources; CrashLogger PDB names).
// Code origin: adapted from the FNV and Fallout 4 siblings and CommonLibSSE-NG, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: PlayerCharacter::Function74a530, after momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:71153 and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_3_o2.cpp:951 (CC0-1.0); NiMatrix3::MakeXRotation and MakeZRotation, after momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectweap.cpp:1058 and src/fallout_shared/tesnpc.cpp:1260 (CC0-1.0); NiMatrix3::operator*, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMatrix3.cpp:145 (MIT; powerof3/CommonLibSSE@654e55f carries the same body and was not opened)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:71153
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_3_o2.cpp:951
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectweap.cpp:1058
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesnpc.cpp:1260
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant_helpers_variant.cpp:157 resembles NiMatrix3::MakeXRotation (found by check_origin after drafting; not opened; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00760000_o2.cpp:99417 resembles NiMatrix3::MakeXRotation (found by check_origin after drafting; not opened; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1664 resembles NiMatrix3::MakeZRotation (found by check_origin after drafting; not opened; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:82358 resembles NiMatrix3::GetCol (found by check_origin after drafting; not opened; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_b_f2.cpp:60 resembles NiMatrix3::GetCol (found by check_origin after drafting; not opened; CC0-1.0)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// TESObjectREFR, Actor, Character, PlayerCharacter, PlayerCamera, TESCameraState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// CameraStates, CameraStates::CameraState, CameraStates::kThirdPerson, TESCameraState::camera, TESCameraState::id, PlayerCamera::currentState, Actor::GetHeading, a_ignoreRaceSettings, a_origin, a_direction, a_includeCameraOffset, a_point, a_angle, a_rhs, NiMatrix3, NiMatrix3::entry, NiMatrix3::operator*: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiMatrix3::MakeXRotation, NiMatrix3::MakeZRotation, NiMatrix3::GetCol: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Character::GetRotationX: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); callee at 0x692ea0
// PlayerCamera::GetFirstPersonNodePosition_14084B030, PlayerCamera::sub_14084B430: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter::Function74a530, PlayerCamera::HasThirdPersonOffset, UnitizeVector2b6540, g_playerCamera31a5478, a_vector, a_col, a_out, a_configured, refCount, unk0C, unk1C, unknown00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60, Slot61, Slot62, Slot63, Slot64, Slot65, Slot66, Slot67, Slot68, Slot69, Slot6A, Slot6B, Slot6C, Slot6D, Slot6E, Slot6F, Slot70, Slot71, Slot72, Slot73, Slot74, Slot75, Slot76, Slot77, Slot78, Slot79, Slot7A, Slot7B, Slot7C, Slot7D, Slot7E, Slot7F, Slot80, Slot81, Slot82, Slot83, Slot84, Slot85, Slot86, Slot87, Slot88, Slot89, Slot8A, Slot8B, Slot8C, Slot8D, Slot8E, Slot8F, Slot90, Slot91, Slot92, Slot93, Slot94, Slot95, Slot96, Slot97, Slot98, Slot99, Slot9A, Slot9B, Slot9C, Slot9D, Slot9E, Slot9F, SlotA0, SlotA1, SlotA2, SlotA3: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPoint3_2dfa60.h"

void UnitizeVector2b6540(NiPoint3& a_vector);  // callee at 0x2b6540

struct NiMatrix3
{
    // Sets this matrix to a rotation around the X axis.
    void MakeXRotation(float a_angle)
    {
        const float s = std::sin(a_angle);
        const float c = std::cos(a_angle);
        entry[0][0] = 1.0f;
        entry[0][1] = 0.0f;
        entry[0][2] = 0.0f;
        entry[1][0] = 0.0f;
        entry[1][1] = c;
        entry[1][2] = s;
        entry[2][0] = 0.0f;
        entry[2][1] = -s;
        entry[2][2] = c;
    }

    // Sets this matrix to a rotation around the Z axis.
    void MakeZRotation(float a_angle)
    {
        const float s = std::sin(a_angle);
        const float c = std::cos(a_angle);
        entry[0][0] = c;
        entry[0][1] = s;
        entry[0][2] = 0.0f;
        entry[1][0] = -s;
        entry[1][1] = c;
        entry[1][2] = 0.0f;
        entry[2][0] = 0.0f;
        entry[2][1] = 0.0f;
        entry[2][2] = 1.0f;
    }

    // Copies one column of the matrix into a_point.
    void GetCol(std::uint32_t a_col, NiPoint3& a_point) const
    {
        a_point.x = entry[0][a_col];
        a_point.y = entry[1][a_col];
        a_point.z = entry[2][a_col];
    }

    // Computes the matrix product one column at a time.
    // noinline: own body at 0x1d6580, compared in gamebryo/nimain/NiMatrix3_1d6580.cpp; kept visible so operands do not escape while the image calls it out of line
    __declspec(noinline) NiMatrix3 operator*(const NiMatrix3& a_rhs) const  // callee at 0x1d6580
    {
        NiMatrix3 result;
        result.entry[0][0] =
            entry[0][0] * a_rhs.entry[0][0] + entry[0][1] * a_rhs.entry[1][0] + entry[0][2] * a_rhs.entry[2][0];
        result.entry[1][0] =
            entry[1][0] * a_rhs.entry[0][0] + entry[1][1] * a_rhs.entry[1][0] + entry[1][2] * a_rhs.entry[2][0];
        result.entry[2][0] =
            entry[2][0] * a_rhs.entry[0][0] + entry[2][1] * a_rhs.entry[1][0] + entry[2][2] * a_rhs.entry[2][0];
        result.entry[0][1] =
            entry[0][0] * a_rhs.entry[0][1] + entry[0][1] * a_rhs.entry[1][1] + entry[0][2] * a_rhs.entry[2][1];
        result.entry[1][1] =
            entry[1][0] * a_rhs.entry[0][1] + entry[1][1] * a_rhs.entry[1][1] + entry[1][2] * a_rhs.entry[2][1];
        result.entry[2][1] =
            entry[2][0] * a_rhs.entry[0][1] + entry[2][1] * a_rhs.entry[1][1] + entry[2][2] * a_rhs.entry[2][1];
        result.entry[0][2] =
            entry[0][0] * a_rhs.entry[0][2] + entry[0][1] * a_rhs.entry[1][2] + entry[0][2] * a_rhs.entry[2][2];
        result.entry[1][2] =
            entry[1][0] * a_rhs.entry[0][2] + entry[1][1] * a_rhs.entry[1][2] + entry[1][2] * a_rhs.entry[2][2];
        result.entry[2][2] =
            entry[2][0] * a_rhs.entry[0][2] + entry[2][1] * a_rhs.entry[1][2] + entry[2][2] * a_rhs.entry[2][2];
        return result;
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

namespace CameraStates
{
    enum CameraState : std::uint32_t
    {
        kThirdPerson = 9
    };
}

class TESCameraState
{
public:
    virtual ~TESCameraState();

    std::uint32_t             refCount;  // 08
    std::uint32_t             unk0C;     // 0C
    void*                     camera;    // 10
    CameraStates::CameraState id;        // 18
    std::uint32_t             unk1C;     // 1C
};
static_assert(offsetof(TESCameraState, id) == 0x18, "TESCameraState::id offset");

class PlayerCamera
{
public:
    // True when the active camera state is in the third-person group.
    bool HasThirdPersonOffset() const
    {
        return currentState ? currentState->id >= CameraStates::kThirdPerson : false;
    }

    void GetFirstPersonNodePosition_14084B030(NiPoint3& a_out) const;  // callee at 0x8f8c10
    void sub_14084B430(NiPoint3& a_out, bool a_configured);            // callee at 0x8f9030

    std::uint8_t    unknown00[0x28];  // 00
    TESCameraState* currentState;     // 28
};
static_assert(offsetof(PlayerCamera, currentState) == 0x28, "PlayerCamera::currentState offset");

extern PlayerCamera* g_playerCamera31a5478;  // data at 0x31a5478

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot9A();
    virtual void Slot9B();
    virtual void Slot9C();
    virtual void Slot9D();
    virtual void Slot9E();
    virtual void Slot9F();
    virtual void SlotA0();
    virtual void SlotA1();
};

class Actor : public TESObjectREFR
{
public:
    virtual void  SlotA2();
    virtual void  SlotA3();
    virtual float GetHeading(bool a_ignoreRaceSettings) const;  // A4
};

class Character : public Actor
{
public:
    float GetRotationX() const;  // callee at 0x692ea0
};

class PlayerCharacter : public Character
{
public:
    void Function74a530(NiPoint3& a_origin, NiPoint3& a_direction, bool a_includeCameraOffset);  // compared: 0x74a530
};
