// Source exposure: mixed (the pinned image listing, its strings and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1324470 Function1324470
// CI hash: 0x1324470 ?Function1324470@@YA?AVServiceResult@@_KHAEBUExternalIdList1324470@@AEAV?$ResponseFactory@UResponse131f000@@@@@Z
#include "FreeFunction_1324470.h"

// Submits a new request for a session. The caller gets an error response instead when the service is
// not ready or the session is not known.
ServiceResult Function1324470(std::uint64_t a_sessionId, std::int32_t a_service, const ExternalIdList1324470& a_externalIds, ResponseFactory<Response131f000>& a_factory)
{
    if (!IsServiceReady12fce70())
    {
        return Response131f000::Fail(ServiceError::kNotReady, a_factory.Create());
    }

    ServiceHolder<Response131f000> response = CreateForSession(a_factory, a_sessionId);

    const std::shared_ptr<ServiceSession> session = FindSession13050d0(a_sessionId);
    if (g_noSession_3358f98 == session)
    {
        return Response131f000::Fail(ServiceError::kNoSession, std::move(response));
    }

    const char* const token = Function1305590(session.get());
    return GetServiceState12fc5f0()->queue->Post13485b0(MakeOperation<Operation131d530>(token, a_service, a_externalIds, std::move(response)));
}
