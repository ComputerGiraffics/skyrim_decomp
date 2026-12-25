// Source exposure: mixed (the pinned image listing, its strings and its RTTI; unmapped/support/ServiceQueue_13485b0.h, unmapped/support/ServiceSession_1305590.h labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13122e0, Operation130f940, unk00008, a_sessionId, a_factory, a_response, a_operation, a_session, response, session, g_noSession_3358030: GUESS(low) STANDIN; original names are unknown
// a_priceId, a_annotation: GUESS(low); after the field names that the constructor at 0x13a0d40 writes them under
// CreateForSession, ServiceSession, Session: from unmapped/support/ServiceSession_1305590.h, labelled there
// Create, Fail, FindSession13050d0, GetServiceState12fc5f0, IsServiceReady12fce70, MakeOperation, Post13485b0, Response12daef0, ResponseFactory, ServiceError, ServiceHolder, ServiceOperation, ServiceResult, kNoSession, kNotReady, queue: from unmapped/support/ServiceQueue_13485b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

#include "ServiceQueue_13485b0.h"
#include "ServiceSession_1305590.h"

// The queued request.
class Operation130f940 : public ServiceOperation
{
public:
    Operation130f940(std::shared_ptr<ServiceSession> a_session, const char* a_priceId, const char* a_annotation, ServiceHolder<Response12daef0>&& a_response);  // 0x13a0d40

    static void Destroy(void* a_operation);  // 0x130f940

    std::uint8_t unk00008[0x23038];  // 00008
};

// guess: what a failed session lookup is compared with.
extern std::shared_ptr<Session> g_noSession_3358030;  // 0xnoSession

ServiceResult Function13122e0(std::uint64_t a_sessionId, const char* a_priceId, const char* a_annotation, ResponseFactory<Response12daef0>& a_factory);  // compared: 0x13122e0
