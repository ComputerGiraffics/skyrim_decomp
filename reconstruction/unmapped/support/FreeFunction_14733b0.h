// Source exposure: mixed (the pinned image listing, its strings and its RTTI; unmapped/support/ServiceQueue_13485b0.h, unmapped/support/ServiceSession_1305590.h labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function14733b0, Operation14729e0, unk00008, a_sessionId, a_factory, a_response, a_operation, response, session, token, g_noSession_33d36a8: GUESS(low) STANDIN; original names are unknown
// a_sessionToken: GUESS(low); after what the constructor at 0x1487b90 does with them
// CreateForSession, ServiceSession, Session: from unmapped/support/ServiceSession_1305590.h, labelled there
// Create, Fail, FindSession13050d0, GetServiceState12fc5f0, IsServiceReady12fce70, MakeOperation, Post13485b0, Response12da290, ResponseFactory, ServiceError, ServiceHolder, ServiceOperation, ServiceResult, kNoSession, kNotReady, queue: from unmapped/support/ServiceQueue_13485b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

#include "ServiceQueue_13485b0.h"
#include "ServiceSession_1305590.h"

// The queued request.
class Operation14729e0 : public ServiceOperation
{
public:
    Operation14729e0(const char* a_sessionToken, ServiceHolder<Response12da290>&& a_response);  // 0x1487b90

    static void Destroy(void* a_operation);  // 0x14729e0

    std::uint8_t unk00008[0x23038];  // 00008
};

// guess: what a failed session lookup is compared with.
extern std::shared_ptr<Session> g_noSession_33d36a8;  // 0xnoSession

ServiceResult Function14733b0(std::uint64_t a_sessionId, ResponseFactory<Response12da290>& a_factory);  // compared: 0x14733b0
