// Source exposure: mixed (type names and CrashLogger PDB names through Object130a390.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; base classes from FreeFunction_14810d0.h and Object130a390.h.
// SPDX-License-Identifier: CC0-1.0
// Obj1480fc0, field148, field150, field158, field160, field168, range170, field180, field188, callback190, handle1A0, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_range, a_arg7, a_factory: GUESS(low) STANDIN; the tables are those of Object1482aa0 (Object1482aa0.h), whose bases have no constructors there
// HandleHolder_1480fc0, data, release: GUESS(low) STANDIN; HandlePair_14810d0 of FreeFunction_14810d0.h has no constructor for an empty one
// Composite_14810d0, Node_14810d0, CallbackHolder_14810d0, HandlePair_14810d0, Range170_14810d0, Factory1_14810d0: from FreeFunction_14810d0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_14810d0.h"

// Owns a second object and the function that releases it; here it starts empty.
struct HandleHolder_1480fc0
{
    HandleHolder_1480fc0() : data(nullptr), release(nullptr) {}
    ~HandleHolder_1480fc0();

    void* data;              // 00
    void (*release)(void*);  // 08
};

// The operation of the merged Obj_14810d0, made without a second object.
class Obj1480fc0 : public Composite_14810d0, public Node_14810d0
{
public:
    Obj1480fc0(
        std::uint64_t a_arg1,
        std::uint64_t a_arg2,
        std::uint64_t a_arg3,
        std::uint64_t a_arg4,
        std::uint64_t a_arg5,
        const Range170_14810d0& a_range,
        const std::uint64_t& a_arg7,
        const Factory1_14810d0& a_factory);  // compared: 0x1480fc0

    ~Obj1480fc0() override;
    void AsyncSlot00() override;
    float AsyncSlot01() override;

    std::uint64_t field148;              // 148
    std::uint64_t field150;              // 150
    std::uint64_t field158;              // 158
    std::uint64_t field160;              // 160
    std::uint64_t field168;              // 168
    Range170_14810d0 range170;           // 170
    std::uint64_t field180;              // 180
    std::uint64_t field188;              // 188
    CallbackHolder_14810d0 callback190;  // 190
    HandleHolder_1480fc0 handle1A0;      // 1A0
};
static_assert(offsetof(Obj1480fc0, field148) == 0x148, "Obj1480fc0::field148 offset");
static_assert(offsetof(Obj1480fc0, handle1A0) == 0x1A0, "Obj1480fc0::handle1A0 offset");
