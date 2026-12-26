// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Env_db63a0, GASValue_db63a0, ObjectInterface_db63a0, ObjectBase_db63a0, BooleanObject_db63a0, FnCall_db63a0, Functiondb63a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Env_db63a0;

struct GASValue_db63a0 {
    GASValue_db63a0() : type(0u) {}
    GASValue_db63a0(const GASValue_db63a0& a_other);               // callee at 0xd0b700
    ~GASValue_db63a0();                                            // callee at 0xd0be30
    GASValue_db63a0& operator=(const GASValue_db63a0& a_other);    // callee at 0xd0be80

    void DropRefs();                                               // callee at 0xd0cd70
    bool ToBool(Env_db63a0* a_env) const;                          // callee at 0xd0dde0

    void SetBool(bool a_val)
    {
        DropRefs();
        type = 2u;
        boolVal = a_val;
    }

    std::uint8_t type;        // 0x00
    std::uint8_t unk01[0x07]; // 0x01
    bool boolVal;             // 0x08
    std::uint8_t unk09[0x17]; // 0x09
};
static_assert(sizeof(GASValue_db63a0) == 0x20, "GASValue_db63a0 size");

struct ObjectInterface_db63a0 {
    virtual ~ObjectInterface_db63a0();    // 0x00
    virtual void Slot01();                // 0x08
    virtual std::int32_t GetObjectType(); // 0x10 (slot 2)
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
    virtual bool IsSuper();               // 0x80 (slot 16)
};

struct ObjectBase_db63a0 {
    virtual ~ObjectBase_db63a0();                                     // 0x00
    virtual void Slot01();                                            // 0x08
    virtual void Slot02();                                            // 0x10
    virtual void SetValue(Env_db63a0* a_env, const GASValue_db63a0& a_val);  // 0x18 (slot 3)

    std::uint8_t unk08[0x18];  // 0x08
};
static_assert(sizeof(ObjectBase_db63a0) == 0x20, "ObjectBase_db63a0 size");

struct BooleanObject_db63a0 : public ObjectBase_db63a0, public ObjectInterface_db63a0 {};

struct FnCall_db63a0 {
    const GASValue_db63a0& Arg(std::int32_t a_index) const;  // callee at 0xd0c7f0

    std::uint64_t unk00;               // 0x00
    GASValue_db63a0* result;           // 0x08
    ObjectInterface_db63a0* thisPtr;   // 0x10
    std::uint8_t unk18[0x18];          // 0x18
    Env_db63a0* env;                   // 0x30
    std::int32_t nargs;                // 0x38
};
static_assert(offsetof(FnCall_db63a0, result) == 0x08, "result offset");
static_assert(offsetof(FnCall_db63a0, thisPtr) == 0x10, "thisPtr offset");
static_assert(offsetof(FnCall_db63a0, env) == 0x30, "env offset");
static_assert(offsetof(FnCall_db63a0, nargs) == 0x38, "nargs offset");

// Constructs or coerces an ActionScript Boolean value from the first call argument.
void Functiondb63a0(const FnCall_db63a0& a_fn);  // compared: 0xdb63a0
