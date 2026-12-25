// Source exposure: mixed (the pinned image listing, its strings and its RTTI).
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1319d50 Function1319d50
// CI hash: 0x1319d50 ?Function1319d50@@YA?AVObj1319700@@_KAEBVPayload1319d50@@_NAEBVCallback1319d50@@@Z
#include "FreeFunction_1319d50.h"

// Submits a new request for a session. The callback gets an error instead when the client is not
// ready or the session is not known.
Obj1319700 Function1319d50(std::uint64_t a_session, const Payload1319d50& a_payload, bool a_flag, const Callback1319d50& a_callback)
{
    if (!IsReady_12fce70()) {
        return Fail_1319700(0x1000000000006, a_callback.Clone());
    }

    UniquePtr1319d50<Response1319d50> callback = CloneForSession1319d50(a_callback, a_session);

    const std::shared_ptr<Session> session = FindSession_13050d0(a_session);
    if (g_noSession_3358f58 == session) {
        return Fail_1319700(0x3000000000000, std::move(callback));
    }

    const std::uint32_t second = Function13052c0(reinterpret_cast<Obj13052c0*>(session.get()));
    const std::uint32_t first = Function1305850(reinterpret_cast<State1305850*>(session.get()));
    Queue1319d50* const queue = reinterpret_cast<Queue1319d50*>(&GetContext_12fc5f0()->client->unk6B0);
    return GetContext_12fc5f0()->client->Submit_1319670(
        UniquePtr1319d50<Request_13a4ac0>(
            New1319d50<Request_13a4ac0>(first, second, a_payload, a_flag, queue, std::move(callback)),
            &DeleteRequest_13193b0));
}
