// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function591c70, Response_591c70, Requester_591c70, ErrorHandler_591c70, Handler_591c70, g_requester_591c70: GUESS(low)
// unk00, code, PopResponse, OnError, HandleResponse, errorHandler, a_handler, a_response, a_code, a_kind, a_name, a_content: GUESS(low)
// Requester_591c70::RequestContent_5f6220: GUESS(low); the merged unmapped/support/Owner59d250_59d250.h has this callee with the name of the content as an object of its own
// Content_59bc40: from unmapped/support/FreeFunction_5889f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

class Content_59bc40;

struct Response_591c70
{
    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t code;         // 18
};
static_assert(offsetof(Response_591c70, code) == 0x18, "Response_591c70::code offset");

class Requester_591c70
{
public:
    std::shared_ptr<Response_591c70> PopResponse();  // callee at 0x5f3d60

    // Starts a request about a content. The result is presumably the number of the request, -1 when that failed.
    std::int64_t RequestContent_5f6220(std::uint32_t a_kind, const char* a_name, std::shared_ptr<Content_59bc40> a_content);  // callee at 0x5f6220
};

class ErrorHandler_591c70
{
public:
    void OnError(std::uint32_t a_code);  // callee at 0x57f5d0
};

class Handler_591c70
{
public:
    bool HandleResponse(std::shared_ptr<Response_591c70> a_response);  // callee at 0x591e90

    std::uint64_t      unk00;         // 00
    ErrorHandler_591c70* errorHandler;  // 08
};
static_assert(offsetof(Handler_591c70, errorHandler) == 0x08, "Handler_591c70::errorHandler offset");

extern Requester_591c70* g_requester_591c70;  // external: 0x32049c0

void Function591c70(Handler_591c70* a_handler);  // compared: 0x591c70
