// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbSetWorldFromModelModifier: EXE_RTTI STANDIN; the RTTI name of the vtable its constructor installs, declared as a partial view straight on hkbNode (intermediate bases not modelled)
// hkbSetWorldFromModelModifier::Clone: GUESS(low); named for what the body does
// hkbSetWorldFromModelModifier::GetVtable: GUESS(low); named for what the body does
// hkbSetWorldFromModelModifier::FinishLoadedObject: GUESS(low); named for what the body does
// unk48: GUESS(low) STANDIN; the members are not known yet
// hkbSetWorldFromModelModifier::Vfunc17, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, a_context, a_output, unk50, unk60, unk70, unk71, unk72: GUESS(low); roles unknown, table slots numbered in hex
// hkVector4: from bshavok/hkVector4.h, labelled there
// hkbContext: CRASHLOGGER_PDB(59818@2026.10.24); only named here
// hkbGeneratorOutput: EXE_RTTI; only named here
#pragma once

#include <cstddef>

#include "hkVector4.h"
#include "hkbNode.h"

class hkbContext;
struct hkbGeneratorOutput;

class hkbSetWorldFromModelModifier : public hkbNode
{
public:
    hkbSetWorldFromModelModifier(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbSetWorldFromModelModifier(const hkbSetWorldFromModelModifier& a_rhs) noexcept;

    hkbSetWorldFromModelModifier* Clone() const;
    static const void* GetVtable();
    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    // Writes unk50 as the translation of the output's transform while unk70 is set, and unk60 as its rotation while unk71 is set.
    virtual void Vfunc17(const hkbContext& a_context, hkbGeneratorOutput& a_output);  // 17, compared: 0xb18e50

    std::uint8_t unk48[0x8];  // 48
    hkVector4    unk50;       // 50
    hkVector4    unk60;       // 60
    std::uint8_t unk70;       // 70
    std::uint8_t unk71;       // 71
    std::uint8_t unk72[0xE];  // 72
};
static_assert(offsetof(hkbSetWorldFromModelModifier, unk48) == 0x48, "hkbSetWorldFromModelModifier::unk48 offset");
static_assert(offsetof(hkbSetWorldFromModelModifier, unk50) == 0x50, "hkbSetWorldFromModelModifier::unk50 offset");
static_assert(offsetof(hkbSetWorldFromModelModifier, unk60) == 0x60, "hkbSetWorldFromModelModifier::unk60 offset");
static_assert(offsetof(hkbSetWorldFromModelModifier, unk70) == 0x70, "hkbSetWorldFromModelModifier::unk70 offset");
static_assert(offsetof(hkbSetWorldFromModelModifier, unk71) == 0x71, "hkbSetWorldFromModelModifier::unk71 offset");
static_assert(offsetof(hkbSetWorldFromModelModifier, unk72) == 0x72, "hkbSetWorldFromModelModifier::unk72 offset");
static_assert(sizeof(hkbSetWorldFromModelModifier) == 0x80, "hkbSetWorldFromModelModifier size");
