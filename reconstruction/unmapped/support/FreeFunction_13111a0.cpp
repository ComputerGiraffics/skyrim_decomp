// Source exposure: mixed (the pinned image listing, its strings and its RTTI).
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Reset: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x13111a0 Function13111a0
// CI hash: 0x13111a0 ?Function13111a0@@YA?AVObj1310840@@_K0AEBVCallback13111a0@@@Z
#include "FreeFunction_13111a0.h"

// Submits a new request for a session. The callback gets an error instead when the client is not
// ready or the session is not known.
Obj1310840 Function13111a0(std::uint64_t a_session, std::uint64_t a_currencyId, const Callback13111a0& a_callback)
{
    if (!IsReady_12fce70()) {
        return Fail_1310840(0x1000000000006, a_callback.Clone());
    }

    UniquePtr13111a0<Response13111a0> callback = CloneForSession13111a0(a_callback, a_session);

    const std::shared_ptr<Session> session = FindSession_13050d0(a_session);
    if (g_noSession_3358030 == session) {
        return Fail_1310840(0x3000000000000, std::move(callback));
    }

    const NoOption13111a0 option;
    return GetContext_12fc5f0()->client->Submit_13485b0(
        UniquePtr13111a0<Request_139d300>(
            New13111a0<Request_139d300>(session, a_currencyId, option, std::move(callback)),
            &DeleteRequest_130f8c0));
}
