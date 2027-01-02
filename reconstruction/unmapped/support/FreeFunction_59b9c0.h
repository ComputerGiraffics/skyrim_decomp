// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function59b9c0, Function59d3d0, g_errorHandler3211178, a_message, a_arguments: GUESS(low)
// RequestContent12E, RequestContent12F, kRequestKind12E, kRequestKind12F, kNoRequest, kRequestFailed, request, content: GUESS(low)
// ContentMessage_59b9c0, kStart12D, kStart12E, kStart12F: GUESS(low); named after the kind of request that each message starts
// Content_59bc40, FindContent_5889f0: from FreeFunction_5889f0.h; PtrRange_588f30: from FreeFunction_588f30.h; Requester_591c70, RequestContent_5f6220, ErrorHandler_591c70, OnError, g_requester_591c70: from FreeFunction_591c70.h; labelled there
#pragma once

#include <cstdint>
#include <memory>

#include "FreeFunction_5889f0.h"
#include "FreeFunction_588f30.h"
#include "FreeFunction_591c70.h"

// The messages that start a request about a content.
enum ContentMessage_59b9c0 : std::uint32_t
{
    kStart12D = 0x29,
    kStart12E = 0x2A,
    kStart12F = 0x2B
};

extern ErrorHandler_591c70* g_errorHandler3211178;  // data at 0x3211178

// Starts the request of the kind 0x12D with the name and the three settings of the message.
std::int64_t Function59d3d0(const PtrRange_588f30* a_arguments);  // callee at 0x59d3d0

bool Function59b9c0(std::uint32_t a_message, const PtrRange_588f30* a_arguments);  // compared: 0x59b9c0
