// Source exposure: mixed (the pinned image listing, its strings and its RTTI; unmapped/support/FreeFunction_1305bc0.h, unmapped/support/ServiceQueue_13485b0.h labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12e9a40, Operation12d7bc0, unk00008, a_sessionId, a_factory, a_response, a_operation, a_error, a_session, response, session, Response12da340, unk000, sessionId, createResponse, result: GUESS(low) STANDIN; original names are unknown
// UploadId12e9a40, UploadPart12e9a40, a_uploadId, a_part: GUESS(low); after the field names that the constructor at 0x136fff0 writes them under
// Function1305bc0: from unmapped/support/FreeFunction_1305bc0.h, labelled there
// Create, FindSession13050d0, GetServiceState12fc5f0, IsServiceReady12fce70, MakeOperation, Post13485b0, ResponseFactory, ServiceError, ServiceHolder, ServiceOperation, ServiceResult, ServiceSession, data, kNoSession, kNotReady, queue: from unmapped/support/ServiceQueue_13485b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

#include "FreeFunction_1305bc0.h"
#include "ServiceQueue_13485b0.h"

// The identifier of an upload that the server has started.
class UploadId12e9a40;

// One part of an upload: its number and its digest.
class UploadPart12e9a40;

// A response whose failure is reported by 0x12da340.
struct Response12da340
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response12da340>&& a_response);  // 0x12da340

    std::uint8_t  unk000[0xCD0];  // 000
    std::uint64_t sessionId;      // CD0
};

// The queued request.
class Operation12d7bc0 : public ServiceOperation
{
public:
    Operation12d7bc0(std::shared_ptr<ServiceSession> a_session, const UploadId12e9a40& a_uploadId, const UploadPart12e9a40& a_part, ServiceHolder<Response12da340>&& a_response);  // 0x136fff0

    static void Destroy(void* a_operation);  // 0x12d7bc0

    std::uint8_t unk00008[0x23038];  // 00008
};

ServiceResult Function12e9a40(std::uint64_t a_sessionId, const UploadId12e9a40& a_uploadId, const UploadPart12e9a40& a_part, ResponseFactory<Response12da340>& a_factory);  // compared: 0x12e9a40
