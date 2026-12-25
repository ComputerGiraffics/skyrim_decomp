// Source exposure: mixed (the pinned image listing, its strings and its RTTI).
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Reset: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1311a20 Function1311a20
// CI hash: 0x1311a20 ?Function1311a20@@YA?AVObj1310790@@_KAEBUCurrencyIdList1311a20@@AEBVCallback1311a20@@@Z
#include "FreeFunction_1311a20.h"

// Submits a new request for a session. The callback gets an error instead when the client is not
// ready, the session is not known or
// the list is empty.
Obj1310790 Function1311a20(std::uint64_t a_session, const CurrencyIdList1311a20& a_currencyIds, const Callback1311a20& a_callback)
{
    if (!IsReady_12fce70()) {
        return Fail_1310790(0x1000000000006, a_callback.Clone());
    }

    UniquePtr1311a20<Response1311a20> callback = CloneForSession1311a20(a_callback, a_session);

    const std::shared_ptr<Session> session = FindSession_13050d0(a_session);
    if (g_noSession_3358030 == session) {
        return Fail_1310790(0x3000000000000, std::move(callback));
    }

    if (a_currencyIds.count == 0) {
        return Fail_1310790(0x2000000000005, std::move(callback));
    }

    const NoOption1311a20 option;
    return GetContext_12fc5f0()->client->Submit_13485b0(
        UniquePtr1311a20<Request_139f530>(
            New1311a20<Request_139f530>(session, a_currencyIds, option, std::move(callback)),
            &DeleteRequest_130f880));
}
