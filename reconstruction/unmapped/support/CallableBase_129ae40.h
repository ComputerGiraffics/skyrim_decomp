// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing after the merged 0x12caa60 (unmapped/support/CallableBase_12caa60.cpp), for a reply that carries a release note; the wrapper and parameter types come from Callback.h
// SPDX-License-Identifier: CC0-1.0
// bnet::Mods::ReleaseNote: EXE_RTTI; from the type name of the wrapper's table, declared only
// ReplyHandler129ae40: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// ReleaseNoteParams: GUESS(low) STANDIN; the type name in the image is CallbackParams with these two arguments, here its base
// ReleaseNoteFunction, FinishRequest_129b460, a_other, a_params, a_requestId, a_result, a_info: GUESS(low)
// CallableBase, ICopyableCallable, FunctionImpl, Copyable, CallbackParams, HttpResponseInfo, UniquePtr: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Callback.h"
#include "UniquePtr.h"

namespace bnet {

namespace Mods {

class ReleaseNote;

}  // namespace Mods

// The parameters of a request that returns a release note.
struct ReleaseNoteParams : CallbackParams<UniquePtr<Mods::ReleaseNote>, HttpResponseInfo>
{
    // Moves each member and leaves a_other without the note. The image has it as a function of its own, which the merged
    // Obj1299b10.h declares as the constructor of Obj1299b10, a view that does not own the note.
    // noexcept: this is the defaulted move of CallbackParams in Callback.h, whose members UniquePtr and HttpResponseInfo have noexcept moves
    // there. The exception data of the compared caller also starts without a state for the time before this call.
    ReleaseNoteParams(ReleaseNoteParams&& a_other) noexcept;  // callee at 0x1299b10, declared only
};
static_assert(offsetof(ReleaseNoteParams, result) == 0x18, "ReleaseNoteParams::result offset");
static_assert(offsetof(ReleaseNoteParams, info) == 0x20, "ReleaseNoteParams::info offset");
static_assert(offsetof(ReleaseNoteParams, service) == 0x448, "ReleaseNoteParams::service offset");
static_assert(sizeof(ReleaseNoteParams) == 0x450, "ReleaseNoteParams size");

// The function object that receives the reply.
using ReleaseNoteFunction = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(ReleaseNoteParams&&)>;

// guess: reports a finished request. The merged Obj129adc0.h declares it as Function129b460 with untyped values and a
// view of the reply information that is its own; here the values are the members of the parameters above.
void FinishRequest_129b460(std::uint64_t a_requestId, std::uint64_t a_result, const HttpResponseInfo& a_info);  // callee at 0x129b460, declared only

// Finishes the request with the outcome of its HTTP response and drops the release note; captures nothing.
struct ReplyHandler129ae40
{
    void operator()(ReleaseNoteParams a_params) const
    {
        FinishRequest_129b460(a_params.requestId, a_params.result, a_params.info);
    }
};

}  // namespace bnet

// Instantiated in the matching .cpp.
extern template void bnet::ReleaseNoteFunction::CallableBase<bnet::ReleaseNoteFunction::ICopyableCallable, bnet::ReplyHandler129ae40>::Invoke(bnet::ReleaseNoteParams&&);
