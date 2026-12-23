// Source exposure: mixed (the executable's run-time type information through UniquePtr.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from SessionFactory131e1c0 (pull request 4108 at 37670cbba4, unmapped/support/SessionFactory131e1c0, same contributor, CC0-1.0) and the merged unmapped/support/Owner131e620_131e620; the owning results, sizes and arguments are from the pinned image listing.
// SessionFactory131be00, Function131be00, Function131bef0, Function131c020, Function131c210, Function131c340, Function131c450, Function131cbc0, Function131e2c0, Function131e540: GUESS(low) STANDIN; placeholder names
// Job13c78a0, Init_13c78a0, Job13c6ca0, Init_13c6ca0, Job13c99e0, Init_13c99e0, Job13c6110, Init_13c6110, Job13c8ea0, Init_13c8ea0, unk008, Primary131e1c0, Secondary131e1c0, Derived131e1c0, Slot00, OwnedJob: GUESS(low) STANDIN; partial views, only what the code uses is declared
// ConditionalVirtualCall, invoke, ConditionalCallAt131d570, ConditionalCallAt131d5b0, ConditionalCallAt131d5f0, ConditionalCallAt131d670, ConditionalCallAt131d6b0, ConditionalCallAt131d6f0, ConditionalCallAt131d970: GUESS(low) STANDIN; the names that the merged ConditionalVirtualCall.h gives them
// a_first, a_second, a_third, a_object, a_p5, a_p6, job, memory, kJobSize: GUESS(low); placeholder names
// Global3356368, bnet::UniquePtr, Callee13c8410, Referent131e620, Derived131e620, Callee13b7260, Referent131ee10, Derived131ee10: from unmapped/support/Global3356368.h, UniquePtr.h, Owner131e620_131e620.h and Owner131ee10_131ee10.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Global3356368.h"
#include "Owner131e620_131e620.h"
#include "Owner131ee10_131ee10.h"
#include "UniquePtr.h"

// An object with a table whose first function is presumably its destructor. The merged ConditionalVirtualCall.h
// declares this class and the functions below; that header is larger than the project allows for an included file.
struct ConditionalVirtualCall
{
    virtual void invoke(unsigned int);  // 00
};

// Each destroys an object of one class and frees its memory.
extern "C" void ConditionalCallAt131d570(ConditionalVirtualCall* a_object);  // callee at 0x131d570
extern "C" void ConditionalCallAt131d5b0(ConditionalVirtualCall* a_object);  // callee at 0x131d5b0
extern "C" void ConditionalCallAt131d5f0(ConditionalVirtualCall* a_object);  // callee at 0x131d5f0
extern "C" void ConditionalCallAt131d670(ConditionalVirtualCall* a_object);  // callee at 0x131d670
extern "C" void ConditionalCallAt131d6b0(ConditionalVirtualCall* a_object);  // callee at 0x131d6b0
extern "C" void ConditionalCallAt131d6f0(ConditionalVirtualCall* a_object);  // callee at 0x131d6f0
extern "C" void ConditionalCallAt131d970(ConditionalVirtualCall* a_object);  // callee at 0x131d970

// A new object together with the function that destroys it.
using OwnedJob = bnet::UniquePtr<ConditionalVirtualCall>;

// The size of every object made here.
constexpr std::size_t kJobSize = 0x1B8;

// guess: the first base of the passed object; it only gives the object a table.
struct Primary131e1c0
{
    virtual void Slot00() = 0;  // 00, name unknown
};

// guess: the second base of the passed object, which the callee receives.
struct Secondary131e1c0
{
    virtual void Slot00() = 0;  // 00, name unknown
};

// guess: the passed object, made of the two bases above.
struct Derived131e1c0 : Primary131e1c0, Secondary131e1c0
{
};

// guess: an object made here; the function that destroys it calls the first function of its table.
struct Job13c78a0 : ConditionalVirtualCall
{
    // Not reconstructed here; guess: initialises the object from the arguments and returns it.
    Job13c78a0* Init_13c78a0(
        std::shared_ptr<void> a_first,
        std::shared_ptr<void> a_second,
        std::shared_ptr<void> a_third,
        Secondary131e1c0* a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // external: 0x13c78a0

    std::uint8_t unk008[0x1B0];  // 008
};
static_assert(sizeof(Job13c78a0) == kJobSize, "Job13c78a0 size");

// guess: an object made here; the function that destroys it calls the first function of its table.
struct Job13c6ca0 : ConditionalVirtualCall
{
    // Not reconstructed here; guess: initialises the object from the arguments and returns it.
    Job13c6ca0* Init_13c6ca0(
        std::shared_ptr<void> a_first,
        std::shared_ptr<void> a_second,
        std::shared_ptr<void> a_third,
        Secondary131e1c0* a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // external: 0x13c6ca0

    std::uint8_t unk008[0x1B0];  // 008
};
static_assert(sizeof(Job13c6ca0) == kJobSize, "Job13c6ca0 size");

// guess: an object made here; the function that destroys it calls the first function of its table.
struct Job13c99e0 : ConditionalVirtualCall
{
    // Not reconstructed here; guess: initialises the object from the arguments and returns it.
    Job13c99e0* Init_13c99e0(
        std::shared_ptr<void> a_first,
        std::shared_ptr<void> a_second,
        void* a_third,
        Secondary131e1c0* a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // external: 0x13c99e0

    std::uint8_t unk008[0x1B0];  // 008
};
static_assert(sizeof(Job13c99e0) == kJobSize, "Job13c99e0 size");

// guess: an object made here; the function that destroys it calls the first function of its table.
struct Job13c6110 : ConditionalVirtualCall
{
    // Not reconstructed here; guess: initialises the object from the arguments and returns it.
    Job13c6110* Init_13c6110(
        std::shared_ptr<void> a_first,
        std::shared_ptr<void> a_second,
        void* a_third,
        Secondary131e1c0* a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // external: 0x13c6110

    std::uint8_t unk008[0x1B0];  // 008
};
static_assert(sizeof(Job13c6110) == kJobSize, "Job13c6110 size");

// guess: an object made here; the function that destroys it calls the first function of its table.
struct Job13c8ea0 : ConditionalVirtualCall
{
    // Not reconstructed here; guess: initialises the object from the arguments and returns it.
    Job13c8ea0* Init_13c8ea0(
        std::shared_ptr<void> a_first,
        void* a_second,
        void* a_third,
        Secondary131e1c0* a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // external: 0x13c8ea0

    std::uint8_t unk008[0x1B0];  // 008
};
static_assert(sizeof(Job13c8ea0) == kJobSize, "Job13c8ea0 size");

class SessionFactory131be00
{
public:
    // Each allocates an object, initialises it from the arguments and the second base of *a_object, and returns it with the function that destroys it.
    static OwnedJob Function131be00(
        const std::shared_ptr<void>& a_first,
        void* a_second,
        void* const& a_third,
        Derived131e1c0* const& a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // compared: 0x131be00

    static OwnedJob Function131bef0(
        const std::shared_ptr<void>& a_first,
        const std::shared_ptr<void>& a_second,
        const std::shared_ptr<void>& a_third,
        Derived131e1c0* const& a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // compared: 0x131bef0

    static OwnedJob Function131c020(
        const std::shared_ptr<void>& a_first,
        const std::shared_ptr<void>& a_second,
        void* a_third,
        Derived131e1c0* const& a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // compared: 0x131c020

    static OwnedJob Function131c210(
        const std::shared_ptr<void>& a_first,
        const std::shared_ptr<void>& a_second,
        const std::shared_ptr<void>& a_third,
        Derived131e1c0* const& a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // compared: 0x131c210

    static OwnedJob Function131c340(
        const std::shared_ptr<void>& a_first,
        const std::shared_ptr<void>& a_second,
        void* const& a_third,
        Derived131e1c0* const& a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // compared: 0x131c340

    static OwnedJob Function131c450(
        const std::shared_ptr<Referent131e620>& a_first,
        void* const& a_second,
        void* const& a_third,
        Derived131e620* const& a_object,
        void* a_p5,
        void* a_p6);  // compared: 0x131c450

    static OwnedJob Function131cbc0(
        const std::shared_ptr<Referent131ee10>& a_first,
        void* const& a_second,
        void* const& a_third,
        Derived131ee10* const& a_object,
        void* a_p5,
        void* a_p6);  // compared: 0x131cbc0

    // Each allocates an object, initialises it from the arguments and the second base of *a_object, and returns what the callee returns.
    static Job13c99e0* Function131e2c0(
        const std::shared_ptr<void>& a_first,
        const std::shared_ptr<void>& a_second,
        void* a_third,
        Derived131e1c0* const& a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // compared: 0x131e2c0

    static Job13c6110* Function131e540(
        const std::shared_ptr<void>& a_first,
        const std::shared_ptr<void>& a_second,
        void* const& a_third,
        Derived131e1c0* const& a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // compared: 0x131e540
};
