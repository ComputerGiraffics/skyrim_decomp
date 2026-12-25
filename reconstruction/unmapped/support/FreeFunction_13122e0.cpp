// Source exposure: mixed (the pinned image listing, its strings and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x13122e0 Function13122e0
// CI hash: 0x13122e0 ?Function13122e0@@YA?AVServiceResult@@_KPEBD1AEAV?$ResponseFactory@UResponse12daef0@@@@@Z
#include "FreeFunction_13122e0.h"

// Submits a new request for a session. The caller gets an error response instead when the service is
// not ready or the session is not known.
ServiceResult Function13122e0(std::uint64_t a_sessionId, const char* a_priceId, const char* a_annotation, ResponseFactory<Response12daef0>& a_factory)
{
    if (!IsServiceReady12fce70())
    {
        return Response12daef0::Fail(ServiceError::kNotReady, a_factory.Create());
    }

    ServiceHolder<Response12daef0> response = CreateForSession(a_factory, a_sessionId);

    const std::shared_ptr<ServiceSession> session = FindSession13050d0(a_sessionId);
    if (g_noSession_3358030 == session)
    {
        return Response12daef0::Fail(ServiceError::kNoSession, std::move(response));
    }

    return GetServiceState12fc5f0()->queue->Post13485b0(MakeOperation<Operation130f940>(session, a_priceId, a_annotation, std::move(response)));
}
