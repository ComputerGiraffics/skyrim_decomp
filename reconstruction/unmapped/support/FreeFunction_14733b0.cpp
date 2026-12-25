// Source exposure: mixed (the pinned image listing, its strings and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x14733b0 Function14733b0
// CI hash: 0x14733b0 ?Function14733b0@@YA?AVServiceResult@@_KAEAV?$ResponseFactory@UResponse12da290@@@@@Z
#include "FreeFunction_14733b0.h"

// Submits a new request for a session. The caller gets an error response instead when the service is
// not ready or the session is not known.
ServiceResult Function14733b0(std::uint64_t a_sessionId, ResponseFactory<Response12da290>& a_factory)
{
    if (!IsServiceReady12fce70())
    {
        return Response12da290::Fail(ServiceError::kNotReady, a_factory.Create());
    }

    ServiceHolder<Response12da290> response = CreateForSession(a_factory, a_sessionId);

    const std::shared_ptr<ServiceSession> session = FindSession13050d0(a_sessionId);
    if (g_noSession_33d36a8 == session)
    {
        return Response12da290::Fail(ServiceError::kNoSession, std::move(response));
    }

    const char* const token = Function1305590(session.get());
    return GetServiceState12fc5f0()->queue->Post13485b0(MakeOperation<Operation14729e0>(token, std::move(response)));
}
