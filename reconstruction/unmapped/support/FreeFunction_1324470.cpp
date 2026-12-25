// Source exposure: mixed (the pinned image listing, its strings and its RTTI).
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1324470 Function1324470
// CI hash: 0x1324470 ?Function1324470@@YA?AVObj131f000@@_KHAEBUExternalIdList1324470@@AEBVCallback1324470@@@Z
#include "FreeFunction_1324470.h"

// Submits a new request for a session. The callback gets an error instead when the client is not
// ready or the session is not known.
Obj131f000 Function1324470(std::uint64_t a_session, std::int32_t a_service, const ExternalIdList1324470& a_externalIds, const Callback1324470& a_callback)
{
    if (!IsReady_12fce70()) {
        return Fail_131f000(0x1000000000006, a_callback.Clone());
    }

    UniquePtr1324470<Response1324470> callback = CloneForSession1324470(a_callback, a_session);

    const std::shared_ptr<Session> session = FindSession_13050d0(a_session);
    if (g_noSession_3358f98 == session) {
        return Fail_131f000(0x3000000000000, std::move(callback));
    }

    const char* const token = Function1305590(reinterpret_cast<Owner1305590*>(session.get()));
    return GetContext_12fc5f0()->client->Submit_13485b0(
        UniquePtr1324470<Request_13c1fe0>(
            New1324470<Request_13c1fe0>(token, a_service, a_externalIds, std::move(callback)),
            &DeleteRequest_131d530));
}
