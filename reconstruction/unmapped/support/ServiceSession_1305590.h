// Source exposure: mixed (the pinned image listing; unmapped/support/FreeFunction_1305590.h, unmapped/support/ServiceQueue_13485b0.h labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Session, CreateForSession, a_factory, a_sessionId, result: GUESS(low) STANDIN; original names are unknown
// Owner1305590, ServiceSession, ServiceHolder, ResponseFactory: declared and labelled in the included headers
#pragma once

#include <cstdint>

#include "FreeFunction_1305590.h"
#include "ServiceQueue_13485b0.h"

// A session of the service, which the merged headers of the service declare without a body. The view that Function1305590
// reads the token from is its beginning.
class Session : public Owner1305590
{
};

// The same session under the name the service queue uses.
class ServiceSession : public Session
{
};

// Asks the caller for a response and ties it to the session. guess: the original helper is unknown.
template <class Response>
ServiceHolder<Response> CreateForSession(ResponseFactory<Response>& a_factory, std::uint64_t a_sessionId)
{
    ServiceHolder<Response> result = a_factory.Create();
    result.data->sessionId = a_sessionId;
    return result;
}
