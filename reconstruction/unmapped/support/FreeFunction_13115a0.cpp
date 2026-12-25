// Source exposure: mixed (the pinned image listing, its strings and its RTTI).
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Reset: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x13115a0 Function13115a0
// CI hash: 0x13115a0 ?Function13115a0@@YA?AVObj1310790@@_KAEBUExternalIdList13115a0@@AEBVCallback13115a0@@@Z
#include "FreeFunction_13115a0.h"

// Submits a new request for a session. The callback gets an error instead when the client is not
// ready, the session is not known or
// the list is empty.
Obj1310790 Function13115a0(std::uint64_t a_session, const ExternalIdList13115a0& a_currencyExternalIds, const Callback13115a0& a_callback)
{
    if (!IsReady_12fce70()) {
        return Fail_1310790(0x1000000000006, a_callback.Clone());
    }

    UniquePtr13115a0<Response13115a0> callback = CloneForSession13115a0(a_callback, a_session);

    const std::shared_ptr<Session> session = FindSession_13050d0(a_session);
    if (g_noSession_3358030 == session) {
        return Fail_1310790(0x3000000000000, std::move(callback));
    }

    if (a_currencyExternalIds.count == 0) {
        return Fail_1310790(0x2000000000005, std::move(callback));
    }

    const NoOption13115a0 option;
    return GetContext_12fc5f0()->client->Submit_13485b0(
        UniquePtr13115a0<Request_139f2e0>(
            New13115a0<Request_139f2e0>(session, a_currencyExternalIds, option, std::move(callback)),
            &DeleteRequest_130f880));
}
