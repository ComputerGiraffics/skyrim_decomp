// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: the class follows ReplyParams1470120 of unmapped/support/ReplyParams1470120.h of the open pull request 4148 (commit 45c50e6b17, same contributor, CC0-1.0); the parameters come from the included merged Callback.h; checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// ReplyParams12d15b0: GUESS(low) STANDIN; the original name is unknown
// Params, a_other: GUESS(low)
// bnet::CallbackParams, bnet::HttpResponseInfo: EXE_RTTI; defined in the included header. That this instance is of the template is a guess from the equal layout
// MovedText: from unmapped/support/MovedText.h, labelled there
#pragma once

#include <cstddef>

#include "Callback.h"
#include "MovedText.h"

// guess: the function is the move of one bnet::CallbackParams. That template defaults its move inside the class, which gives no
// function of its own here, so this instance gets a class derived from it without members of its own.

// A reply with a long text and what is known about the HTTP reply.
class ReplyParams12d15b0 : public bnet::CallbackParams<MovedText<0x800>, bnet::HttpResponseInfo>
{
public:
    using Params = bnet::CallbackParams<MovedText<0x800>, bnet::HttpResponseInfo>;

    // noexcept: the exception data of 0x12d15b0 marks it as a function that cannot throw.
    ReplyParams12d15b0(ReplyParams12d15b0&& a_other) noexcept;  // compared: 0x12d15b0
};
static_assert(offsetof(ReplyParams12d15b0::Params, response) == 0x08, "ReplyParams12d15b0::response offset");
static_assert(offsetof(ReplyParams12d15b0::Params, result) == 0x828, "ReplyParams12d15b0::result offset");
static_assert(offsetof(ReplyParams12d15b0::Params, info) == 0x830, "ReplyParams12d15b0::info offset");
static_assert(offsetof(ReplyParams12d15b0::Params, service) == 0xC58, "ReplyParams12d15b0::service offset");
static_assert(sizeof(ReplyParams12d15b0) == 0xC60, "ReplyParams12d15b0 size");
