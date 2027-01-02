// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Callable1290df0, HeldCallable1290df0, function, StartOptions1290df0, unk00, onError, onFinished, Start12fb810, a_options, Function1290df0: GUESS(low) STANDIN; original names are unknown
// Callable128b700, owner, release, buffer: from Callable128b700.h, labelled there
#pragma once

#include "Callable128b700.h"

#include <cstddef>
#include <cstdint>

// Only tells this kind of callable apart from the others.
struct Callable1290df0;

// A callable with the function that releases its object, which is in place or on the heap.
class HeldCallable1290df0
{
public:
    alignas(16) Callable128b700<Callable1290df0> function;  // 00
};
static_assert(offsetof(HeldCallable1290df0, function) == 0, "callable offset");
static_assert(offsetof(HeldCallable1290df0, function.owner.release) == 0x08, "release function offset");
static_assert(offsetof(HeldCallable1290df0, function.buffer) == 0x10, "in-place storage offset");
static_assert(sizeof(HeldCallable1290df0) == 0x70, "HeldCallable1290df0 size");

// How the platform is to be started.
struct StartOptions1290df0
{
    std::uint64_t       unk00[2];    // 00
    HeldCallable1290df0 onError;     // 10, guess: what it is called for
    HeldCallable1290df0 onFinished;  // 80, guess: what it is called for
};
static_assert(offsetof(StartOptions1290df0, onFinished) == 0x80, "StartOptions1290df0::onFinished offset");

std::int32_t Start12fb810(const StartOptions1290df0& a_options);  // callee at 0x12fb810

std::int32_t Function1290df0(StartOptions1290df0 a_options);  // compared: 0x1290df0
