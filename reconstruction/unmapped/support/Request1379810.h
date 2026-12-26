// Source exposure: mixed (the pinned image listing; through FreeFunction_13796b0.h, community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Request1379810, Response1379810, Function1379810, BuildFailureResult, GetErrorText, SetResponseText, Unk00, Unk01, Unk02, Unk03, response, errorCode, statuses, body, unk00, unk08, unk23030, Parse140abb0, MoveBody13763c0, HttpResponse_GetData, a_reply, a_response, a_body, a_data, a_target, a_error, a_text, a_code0C, a_code10: GUESS(low)
// Reply13796b0, OwnedResponse13796b0, FixedText13796b0, StatusList13796b0: from FreeFunction_13796b0.h, labelled there
#pragma once

#include "FreeFunction_13796b0.h"

struct Response1379810;

void* HttpResponse_GetData(Reply13796b0* a_reply);  // callee at 0x13e05f0
void Parse140abb0(void* a_data, std::uint64_t a_target, std::uint64_t* a_error, FixedText13796b0* a_text);  // callee at 0x140abb0
void MoveBody13763c0(Response1379810* a_response, std::uint64_t* a_body);  // callee at 0x13763c0

// The response of this request: its error code stands 8 bytes later than in Response13796b0.
struct Response1379810
{
    std::uint8_t      unk00[0x90];  // 00
    std::uint64_t     errorCode;    // 90
    StatusList13796b0 statuses;     // 98
};
static_assert(offsetof(Response1379810, statuses) == 0x98, "Response1379810::statuses offset");

class Request1379810
{
public:
    virtual void                 Unk00();
    virtual void                 Unk01();
    virtual void                 Unk02();
    virtual void                 Unk03();
    virtual OwnedResponse13796b0 BuildFailureResult(std::uint64_t a_error);                     // 04
    virtual const char*          GetErrorText(std::uint32_t a_code0C, std::uint32_t a_code10);  // 05
    virtual void                 SetResponseText(const char* a_text);                           // 06

    OwnedResponse13796b0 Function1379810(Reply13796b0* a_reply);  // compared: 0x1379810

    std::uint8_t     unk08[0x23020];  // 00008
    Response1379810* response;        // 23028
    std::uint64_t    unk23030[2];     // 23030
    std::uint64_t    body;            // 23040
};
static_assert(offsetof(Request1379810, body) == 0x23040, "Request1379810::body offset");
