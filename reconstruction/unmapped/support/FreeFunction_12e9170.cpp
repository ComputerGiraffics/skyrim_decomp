// Source exposure: mixed (the pinned image listing, its strings and its RTTI).
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x12e9170 Function12e9170
// CI hash: 0x12e9170 ?Function12e9170@@YA?AVObj12da290@@_KAEBVTokenText12e9170@@AEBVCallback12e9170@@@Z
#include "FreeFunction_12e9170.h"

// Submits a new request for a session. The callback gets an error instead when the client is not
// ready or the session is not known.
Obj12da290 Function12e9170(std::uint64_t a_session, const TokenText12e9170& a_token, const Callback12e9170& a_callback)
{
    if (!IsReady_12fce70()) {
        return Fail_12da290(0x1000000000006, a_callback.Clone());
    }

    UniquePtr12e9170<Response12e9170> callback = CloneForSession12e9170(a_callback, a_session);

    const std::shared_ptr<Session> session = FindSession_13050d0(a_session);
    if (g_noSession_3356390 == session) {
        return Fail_12da290(0x3000000000000, std::move(callback));
    }

    const char* const token = Function1305590(reinterpret_cast<Owner1305590*>(session.get()));
    return GetContext_12fc5f0()->client->Submit_13485b0(
        UniquePtr12e9170<Request_1373ff0>(
            New12e9170<Request_1373ff0>(token, a_token, std::move(callback)),
            &DeleteRequest_12d7a80));
}
