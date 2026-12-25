// Source exposure: mixed (the pinned image listing, its strings and its RTTI; unmapped/support/ServiceQueue_13485b0.h, unmapped/support/ServiceSession_1305590.h labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1324470, Operation131d530, unk00008, a_sessionId, a_factory, a_response, a_operation, a_error, response, session, Response131f000, unk000, sessionId, token, g_noSession_3358f98: GUESS(low) STANDIN; original names are unknown
// ExternalIdList1324470, items, count, a_sessionToken, a_service, a_externalIds: GUESS(low); after the field names that the constructor at 0x13c1fe0 writes them under
// CreateForSession, ServiceSession, Session: from unmapped/support/ServiceSession_1305590.h, labelled there
// Create, FindSession13050d0, GetServiceState12fc5f0, IsServiceReady12fce70, MakeOperation, Post13485b0, ResponseFactory, ServiceError, ServiceHolder, ServiceOperation, ServiceResult, kNoSession, kNotReady, queue: from unmapped/support/ServiceQueue_13485b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

#include "ServiceQueue_13485b0.h"
#include "ServiceSession_1305590.h"

// A list of external identifiers: the first entry and the number of entries.
struct ExternalIdList1324470
{
    const char* const* items;  // 00
    std::size_t        count;  // 08
};

// A response whose failure is reported by 0x131f000.
struct Response131f000
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response131f000>&& a_response);  // 0x131f000

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};

// The queued request.
class Operation131d530 : public ServiceOperation
{
public:
    Operation131d530(const char* a_sessionToken, std::int32_t a_service, ExternalIdList1324470 a_externalIds, ServiceHolder<Response131f000>&& a_response);  // 0x13c1fe0

    static void Destroy(void* a_operation);  // 0x131d530

    std::uint8_t unk00008[0x23038];  // 00008
};

// guess: what a failed session lookup is compared with.
extern std::shared_ptr<Session> g_noSession_3358f98;  // 0xnoSession

ServiceResult Function1324470(std::uint64_t a_sessionId, std::int32_t a_service, const ExternalIdList1324470& a_externalIds, ResponseFactory<Response131f000>& a_factory);  // compared: 0x1324470
