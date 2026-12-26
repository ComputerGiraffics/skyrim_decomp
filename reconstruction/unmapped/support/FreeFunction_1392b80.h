// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Derived_1392b80, Base0_1392b80, Base1_1392b80, Vec_1392b80, GuardFlag_1392b80, SubObj_1392b80, UniquePtr_1392b80, Detach_130a840, g_alloc_3356368_1392b80, g_free_3356370_1392b80, unk08, first00, last08, end10, active00, inner00, extra18, ptr00, deleter08, vec48, unk60, vec90, unkA8, flagE8, subF0, unk110, weak310, unk320, unique328, a_base: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Base1_1392b80;

extern "C" void* (*g_alloc_3356368_1392b80)(std::size_t);  // data at 0x3356368
extern "C" void  (*g_free_3356370_1392b80)(void*);         // data at 0x3356370

void Detach_130a840(Base1_1392b80* a_base);  // callee at 0x130a840

struct Base0_1392b80
{
    virtual ~Base0_1392b80() {}

    std::uint8_t unk08[0x10];  // 08..17
};
static_assert(sizeof(Base0_1392b80) == 0x18, "Base0_1392b80 size");

struct Base1_1392b80
{
    virtual ~Base1_1392b80()
    {
        Detach_130a840(this);
    }

    std::uint8_t unk08[0x28];  // 08..2F
};
static_assert(sizeof(Base1_1392b80) == 0x30, "Base1_1392b80 size");

struct Vec_1392b80
{
    Vec_1392b80() :
        first00(nullptr),
        last08(nullptr),
        end10(nullptr)
    {}

    ~Vec_1392b80()
    {
        if (first00 != nullptr) {
            if (g_alloc_3356368_1392b80 != nullptr && g_free_3356370_1392b80 != nullptr) {
                g_free_3356370_1392b80(first00);
            }
            first00 = nullptr;
            last08 = nullptr;
            end10 = nullptr;
        }
    }

    void* first00;  // 00
    void* last08;   // 08
    void* end10;    // 10
};
static_assert(sizeof(Vec_1392b80) == 0x18, "Vec_1392b80 size");

struct GuardFlag_1392b80
{
    GuardFlag_1392b80() :
        active00(false)
    {}

    ~GuardFlag_1392b80()
    {
        if (active00) {
            active00 = false;
        }
    }

    bool active00;  // 00
};

struct SubObj_1392b80
{
    SubObj_1392b80();
    ~SubObj_1392b80();  // callee at 0x1390b30

    Vec_1392b80 inner00;  // 00..17
    void*       extra18;  // 18..1F
};
static_assert(sizeof(SubObj_1392b80) == 0x20, "SubObj_1392b80 size");

struct UniquePtr_1392b80
{
    UniquePtr_1392b80() :
        ptr00(nullptr),
        deleter08(nullptr)
    {}

    ~UniquePtr_1392b80()
    {
        if (deleter08 != nullptr) {
            deleter08(ptr00);
        }
        ptr00 = nullptr;
    }

    void* ptr00;               // 00
    void (*deleter08)(void*);  // 08
};
static_assert(sizeof(UniquePtr_1392b80) == 0x10, "UniquePtr_1392b80 size");

// Tears down the derived listener, invokes its custom deleter, releases weak/member/vector state, tears down both bases, and optionally frees storage.
class Derived_1392b80 : public Base0_1392b80, public Base1_1392b80
{
public:
    Derived_1392b80();
    ~Derived_1392b80() override  // compared: 0x1392b80, as the scalar deleting destructor
    {
        Detach_130a840(this);
    }

    Vec_1392b80         vec48;      // 048..05F
    std::uint8_t        unk60[0x30];  // 060..08F
    Vec_1392b80         vec90;      // 090..0A7
    std::uint8_t        unkA8[0x40];  // 0A8..0E7
    GuardFlag_1392b80   flagE8;       // 0E8
    SubObj_1392b80      subF0;        // 0F0..10F
    std::uint8_t        unk110[0x200];  // 110..30F
    std::weak_ptr<void> weak310;      // 310..31F
    std::uint64_t       unk320;     // 320..327
    UniquePtr_1392b80   unique328;  // 328..337
};
static_assert(offsetof(Derived_1392b80, vec48) == 0x48, "Derived_1392b80::vec48 offset");
static_assert(offsetof(Derived_1392b80, vec90) == 0x90, "Derived_1392b80::vec90 offset");
static_assert(offsetof(Derived_1392b80, flagE8) == 0xE8, "Derived_1392b80::flagE8 offset");
static_assert(offsetof(Derived_1392b80, subF0) == 0xF0, "Derived_1392b80::subF0 offset");
static_assert(offsetof(Derived_1392b80, weak310) == 0x310, "Derived_1392b80::weak310 offset");
static_assert(offsetof(Derived_1392b80, unique328) == 0x328, "Derived_1392b80::unique328 offset");
static_assert(sizeof(Derived_1392b80) == 0x338, "Derived_1392b80 size");
