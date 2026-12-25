// Source exposure: mixed (the pinned image listing, its strings and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x12e9a40 Function12e9a40
// CI hash: 0x12e9a40 ?Function12e9a40@@YA?AVServiceResult@@_KAEBVUploadId12e9a40@@AEBVUploadPart12e9a40@@AEAV?$ResponseFactory@UResponse12da340@@@@@Z
#include "FreeFunction_12e9a40.h"

// Submits a new request for a session. The caller gets an error response instead when the service is
// not ready or the session is not known.
ServiceResult Function12e9a40(std::uint64_t a_sessionId, const UploadId12e9a40& a_uploadId, const UploadPart12e9a40& a_part, ResponseFactory<Response12da340>& a_factory)
{
    if (!IsServiceReady12fce70())
    {
        return Response12da340::Fail(ServiceError::kNotReady, a_factory.Create());
    }

    // Asks the caller for a response and ties it to the session. guess: written as a lambda, the original helper is unknown.
    const auto createResponse = [&]
    {
        ServiceHolder<Response12da340> result = a_factory.Create();
        result.data->sessionId = a_sessionId;
        return result;
    };
    ServiceHolder<Response12da340> response = createResponse();

    const std::shared_ptr<ServiceSession> session = FindSession13050d0(a_sessionId);
    if (!Function1305bc0(session))
    {
        return Response12da340::Fail(ServiceError::kNoSession, std::move(response));
    }

    return GetServiceState12fc5f0()->queue->Post13485b0(MakeOperation<Operation12d7bc0>(session, a_uploadId, a_part, std::move(response)));
}
