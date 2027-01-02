// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the wrapper is the merged one of Callback.h, the parameters and their move are those of ReplyParams12f54c0.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// EventCallback12f6440, EventParams12f6440, EventFunction12f6440: GUESS(low) STANDIN; the callable, its parameters and the function that holds it, named by address
// Run, GetResult, function, params, isFilled: GUESS(low); as in the merged MovedCallback12f51b0.h
// GameState12fc810, GetGameState12fc810: GUESS(low) STANDIN; as in the merged bssystem/WebRequest_1353b50.h
// Function12fe150, kReplySeverity, a_other, a_params: GUESS(low)
// ReplyParams12f54c0, ReplyFunction12f51b0, Function12fd760, bnet_std::detail::FunctionImpl, CallableBase, ICopyableCallable, Copyable: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "Callback.h"
#include "CallableBase_13aab60.h"
#include "MovedCallback12f51b0.h"
#include "ReplyParams12f54c0.h"

// Settings that the whole program shares. Partial view: only the function that is called here. Declared again because the merged
// bssystem/WebRequest_1353b50.h does not have this function.
class GameState12fc810
{
public:
    // Returns a setting of one byte. The merged skyrim/ai/movement/Owner12fe150.h has it as Owner12fe150::Unk_0F.
    std::uint8_t Function12fe150();  // callee at 0x12fe150
};

GameState12fc810* GetGameState12fc810();  // callee at 0x12fc810

// The first value that the log function is given for a reply; guess: a less severe one than that of the errors.
constexpr std::uint32_t kReplySeverity = 6;

// What the function is called with. The merged ReplyParams12f54c0 has the members and the assignment, but no move constructor.
class EventParams12f6440 : public ReplyParams12f54c0
{
public:
    // Moves each member. The merged Obj12bbd10.h has it as Obj12bbd10::Function12bbd10.
    // noexcept: as in the merged MovedCallback12f51b0.h; the exception data of 0x12f6440 has no state for the time before this call is done,
    // as it would for a constructor that may throw.
    EventParams12f6440(EventParams12f6440&& a_other) noexcept;  // callee at 0x12bbd10
};
static_assert(sizeof(EventParams12f6440) == 0x658, "EventParams12f6440 size");

// Keeps a function beside the parameters it will be called with. It is a callable itself: called with a reply, it keeps the reply and
// runs. Partial view: the virtual functions after GetResult are left out. Declared again because the parameters of the merged
// MovedCallbackBase12f51b0 have no assignment.
class EventCallback12f6440
{
public:
    // Logs the reply when the setting asks for it or the result is not zero, then keeps the reply and runs.
    void operator()(EventParams12f6440 a_params)
    {
        if (GetGameState12fc810()->Function12fe150() || a_params.result != 0) {
            Function12fd760(kReplySeverity, a_params.result, a_params.response.data());
        }
        params = std::move(a_params);
        Run();
    }

    virtual ~EventCallback12f6440();          // 00
    virtual void          Run();              // 01
    virtual std::uint64_t GetResult() const;  // 02

    ReplyFunction12f51b0 function;  // 008
    ReplyParams12f54c0   params;    // 078
    bool                 isFilled;  // 6D0
};
static_assert(offsetof(EventCallback12f6440, params) == 0x78, "EventCallback12f6440::params offset");
static_assert(offsetof(EventCallback12f6440, isFilled) == 0x6D0, "EventCallback12f6440::isFilled offset");
static_assert(sizeof(EventCallback12f6440) == 0x6D8, "EventCallback12f6440 size");

// The function object that holds the callback.
using EventFunction12f6440 = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(EventParams12f6440&&)>;
