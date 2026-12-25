// Source exposure: mixed (the pinned image listing, its strings and its RTTI).
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1324e50 Function1324e50
// CI hash: 0x1324e50 ?Function1324e50@@YA?AVObj131f790@@_KAEBVCallback1324e50@@@Z
#include "FreeFunction_1324e50.h"

// Submits a new request for a session. The callback gets an error instead when the client is not
// ready or the session is not known.
Obj131f790 Function1324e50(std::uint64_t a_session, const Callback1324e50& a_callback)
{
    if (!IsReady_12fce70()) {
        return Fail_131f790(0x1000000000006, a_callback.Clone());
    }

    UniquePtr1324e50<Response1324e50> callback = CloneForSession1324e50(a_callback, a_session);

    const std::shared_ptr<Session> session = FindSession_13050d0(a_session);
    if (g_noSession_3358f98 == session) {
        return Fail_131f790(0x3000000000000, std::move(callback));
    }

    const char* const token = Function1305590(reinterpret_cast<Owner1305590*>(session.get()));
    return GetContext_12fc5f0()->client->Submit_13485b0(
        UniquePtr1324e50<Request_13bc1a0>(
            New1324e50<Request_13bc1a0>(token, std::move(callback)),
            &DeleteRequest_131d930));
}
