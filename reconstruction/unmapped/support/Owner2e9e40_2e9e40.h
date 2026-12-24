// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/forms/TESBoundObject_277a80.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_3_o2.cpp:69
// Adapted bodies: Owner2e9e40::Function2e9e40, from src/f4staging/f4blk_140400000_3_o2.cpp (0x1404033c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// flags, type, ref, IsFlag15, Check: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Owner2e9e40, Owner2e9e40::Function2e9e40, Ref2e9e40, Unk_00 to Unk_41, unk00, unk08, unk14, unk1B, kFormType3E, g_value1b5bfd0, Unk_00, Unk_41, AsType3E: GUESS(low)
// TESBoundObject, TESBoundObject::Function277a80: from skyrim_shared/forms/TESBoundObject_277a80.h (included by the .cpp), labelled there
// Slot 42, type 3E and offset 40 here; the sibling has slot 7, type 41 and offset E0.
#pragma once

#include <cstdint>

// A view of the object's base object; declares table slot 42 and the flags, the unknown members keep their places.
class Ref2e9e40
{
public:
    virtual void Unk_00();  // 00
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
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual void Unk_37();  // 37
    virtual void Unk_38();  // 38
    virtual void Unk_39();  // 39
    virtual void Unk_3A();  // 3A
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual bool Check();  // 42

    // Returns bit 15 of the flags.
    bool IsFlag15() const { return (flags >> 15) & 1; }

    std::uint32_t unk08[2];  // 08
    std::uint32_t flags;     // 10
};

// A view of the object; only the flags, the type byte and the base object pointer are used.
class Owner2e9e40
{
public:
    static constexpr std::uint8_t kFormType3E = 0x3E;

    // True when the object's own flag 8000 or bit 15 of the base object's flags is set; else false for form type 3E or when slot 42 of the base
    // object answers true; else whether Function277a80 of the base object exceeds g_value1b5bfd0.
    bool Function2e9e40();

    // Returns this pointer when the form type is 3E, else null (main's AsActor, bsscript/Actor_a02f90.h, has this form).
    Owner2e9e40* AsType3E()
    {
        return type == kFormType3E ? this : nullptr;
    }

    std::uint64_t unk00[2];  // 00
    std::uint32_t flags;     // 10
    std::uint8_t  unk14[6];  // 14
    std::uint8_t  type;      // 1A
    std::uint8_t  unk1B[0x25];  // 1B
    Ref2e9e40*    ref;       // 40
};

extern const float g_value1b5bfd0;  // defined in the game, not yet in this repository
