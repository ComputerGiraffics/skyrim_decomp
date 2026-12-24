// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the class, its slots and members are from the merged header Object130cb40.h in unmapped/support; the body follows 0x130aa20 (unmapped/support/Object130a390_130aa20).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this header
// VoidCallback130e420, kCanceled130e420: GUESS(low)
// Object130cb40, bnet::Callback, bnet::HttpResponseInfo, bnet_std::void_t, and the shared steps with 130aa20 in their names: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Callback.h"
#include "Object130a390_130aa20.h"
#include "Object130cb40.h"

// guess: the callback of a request that returns nothing but its HTTP response. Only its result is used here.
using VoidCallback130e420 = bnet::Callback<bnet_std::void_t, bnet::HttpResponseInfo>;
static_assert(offsetof(VoidCallback130e420, params) + offsetof(bnet::VoidParams, result) == 0x88, "the callback's result is at 0x88");

// The result that slot 0 of the operation, at 0x130ddd0 and 0x13b57b0, gives to the job. guess: the job was canceled.
constexpr std::uint64_t kCanceled130e420 = 0x200000000000B;
