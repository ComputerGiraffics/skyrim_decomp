// Source exposure: mixed (the pinned image listing, its strings and its RTTI).
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Reset: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x13122e0 Function13122e0
// CI hash: 0x13122e0 ?Function13122e0@@YA?AVObj12daef0@@_KPEBD1AEBVCallback13122e0@@@Z
#include "FreeFunction_13122e0.h"

// Submits a new request for a session. The callback gets an error instead when the client is not
// ready or the session is not known.
Obj12daef0 Function13122e0(std::uint64_t a_session, const char* a_priceId, const char* a_annotation, const Callback13122e0& a_callback)
{
    if (!IsReady_12fce70()) {
        return Fail_12daef0(0x1000000000006, a_callback.Clone());
    }

    UniquePtr13122e0<Response13122e0> callback = CloneForSession13122e0(a_callback, a_session);

    const std::shared_ptr<Session> session = FindSession_13050d0(a_session);
    if (g_noSession_3358030 == session) {
        return Fail_12daef0(0x3000000000000, std::move(callback));
    }

    return GetContext_12fc5f0()->client->Submit_13485b0(
        UniquePtr13122e0<Request_13a0d40>(
            New13122e0<Request_13a0d40>(session, a_priceId, a_annotation, std::move(callback)),
            &DeleteRequest_130f940));
}
