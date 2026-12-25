// Source exposure: mixed (the pinned image listing, its strings and its RTTI).
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Reset: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1310da0 Function1310da0
// CI hash: 0x1310da0 ?Function1310da0@@YA?AVObj1310840@@_KPEBDAEBVCallback1310da0@@@Z
#include "FreeFunction_1310da0.h"

// Submits a new request for a session. The callback gets an error instead when the client is not
// ready or the session is not known.
Obj1310840 Function1310da0(std::uint64_t a_session, const char* a_externalId, const Callback1310da0& a_callback)
{
    if (!IsReady_12fce70()) {
        return Fail_1310840(0x1000000000006, a_callback.Clone());
    }

    UniquePtr1310da0<Response1310da0> callback = CloneForSession1310da0(a_callback, a_session);

    const std::shared_ptr<Session> session = FindSession_13050d0(a_session);
    if (g_noSession_3358030 == session) {
        return Fail_1310840(0x3000000000000, std::move(callback));
    }

    const NoOption1310da0 option;
    return GetContext_12fc5f0()->client->Submit_13485b0(
        UniquePtr1310da0<Request_139d100>(
            New1310da0<Request_139d100>(session, a_externalId, option, std::move(callback)),
            &DeleteRequest_130f8c0));
}
