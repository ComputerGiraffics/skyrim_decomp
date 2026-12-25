// Source exposure: mixed (the pinned image listing, its strings and its RTTI; unmapped/support/FreeFunction_1305590.h, unmapped/support/FreeFunction_14261c0.h, unmapped/support/Obj131f790.h, unmapped/support/ServiceRequest.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Reset: GUESS(low)
// Function1324e50, UniquePtr1324e50, Response1324e50, Callback1324e50, Session: GUESS(low) STANDIN
// a_sessionToken: GUESS(low); after what the constructor at 0x13bc1a0 does with them
// Request_13bc1a0, Client1324e50, Context1324e50, New1324e50, CloneForSession1324e50: GUESS(low) STANDIN
// Slot1, Slot2, Clone, Unk_03, Unk_04, Submit_13485b0, IsReady_12fce70, FindSession_13050d0, GetContext_12fc5f0, Fail_131f790, DeleteRequest_131d930, g_noSession_3358f98: GUESS(low)
// data, release, session, client, unk000, unk078, unk080, text, unk0000, unk1A53, unk1A55, started, stopped: GUESS(low)
// Obj131f790, FixedText, gGlobalAllocFn, ServiceRequest, ServiceRequestBase: GUESS(low) STANDIN; declared in the included headers
// token: GUESS(low)
// a_args, a_callback, a_data, a_error, a_other, a_release, a_request, a_session, callback, memory, result: GUESS(low) STANDIN; placeholder names
// Function1305590, Owner1305590: from unmapped/support/FreeFunction_1305590.h, labelled there
#pragma once
#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>
#include "FreeFunction_1305590.h"
#include "FreeFunction_14261c0.h"
#include "Obj131f790.h"
#include "ServiceRequest.h"

// An owned object and the function that releases it. Moving hands both over; the destructor
// runs the function once.
template <class T>
class UniquePtr1324e50
{
public:
    using Release = void (*)(void*);

    UniquePtr1324e50(T* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    UniquePtr1324e50(UniquePtr1324e50&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    // Takes over an object held by a pointer to a derived class.
    template <class U>
    UniquePtr1324e50(UniquePtr1324e50<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    // Releases the object it still holds.
    ~UniquePtr1324e50()
    {
        Reset();
    }

    // Runs the release function, when there is one, and forgets the object.
    void Reset()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// A callback that has been cloned for one request. It also holds the response that the request fills in.
struct Response1324e50
{
    std::uint8_t     unk000[0x78];   // 000
    std::int64_t     unk078;         // 078
    std::uint8_t     unk080[0x230];  // 080
    FixedText<0x200> text;           // 2B0
    std::uint64_t    session;        // 4C0
};

static_assert(offsetof(Response1324e50, text) == 0x2B0, "text offset");

static_assert(offsetof(Response1324e50, session) == 0x4C0, "session offset");

// Receives the outcome of a request.
class Callback1324e50
{
public:
    virtual ~Callback1324e50();             // 00
    virtual void Slot1();                   // 01
    virtual void Slot2();                   // 02
    virtual UniquePtr1324e50<Response1324e50> Clone() const;  // 03
};

// A session of the service. The view that Function1305590 reads the token from is its beginning.
class Session : public Owner1305590
{
};

// The request. Its constructor keeps the callback as the response that the request fills in.
class Request_13bc1a0 : public ServiceRequest<Response1324e50>
{
public:
    Request_13bc1a0(const char* a_sessionToken, UniquePtr1324e50<Response1324e50>&& a_callback);  // 0x13bc1a0, declared only
    ~Request_13bc1a0() override;  // 00
    void Unk_03() override;      // 03
    void Unk_04() override;      // 04
};

static_assert(sizeof(Request_13bc1a0) == 0x23040, "Request_13bc1a0 size");

class Client1324e50
{
public:
    Obj131f790 Submit_13485b0(UniquePtr1324e50<ServiceRequestBase>&& a_request);
};

// The object the whole service hangs on.
struct Context1324e50
{
    std::uint8_t   unk0000[0x1A52];  // 0000
    std::uint8_t   started;          // 1A52; IsReady_12fce70 wants it set
    std::uint8_t   unk1A53;          // 1A53
    std::uint8_t   stopped;          // 1A54; IsReady_12fce70 wants it clear
    std::uint8_t   unk1A55[0x1B];    // 1A55
    Client1324e50* client;           // 1A70
};

static_assert(offsetof(Context1324e50, started) == 0x1A52, "started offset");

static_assert(offsetof(Context1324e50, stopped) == 0x1A54, "stopped offset");

static_assert(offsetof(Context1324e50, client) == 0x1A70, "client offset");

// guess: what a failed session lookup is compared with.
extern std::shared_ptr<Session> g_noSession_3358f98;

bool IsReady_12fce70();

Context1324e50* GetContext_12fc5f0();

std::shared_ptr<Session> FindSession_13050d0(std::uint64_t a_session);

void DeleteRequest_131d930(void* a_request);

// Reports a_error to the callback and returns a handle for the failed request.
// guess: Obj131f790.h, which knows no caller, has a pointer in place of the error code and a neutral type for the callback.
Obj131f790 Fail_131f790(std::uint64_t a_error, UniquePtr1324e50<Response1324e50>&& a_callback);

// Makes an object in memory from the installed allocator.
template <class T, class... Args>
T* New1324e50(Args&&... a_args)
{
    void* memory = gGlobalAllocFn(sizeof(T));
    return new (memory) T(std::forward<Args>(a_args)...);
}

// Clones the callback and notes the session it belongs to.
inline UniquePtr1324e50<Response1324e50> CloneForSession1324e50(const Callback1324e50& a_callback, std::uint64_t a_session)
{
    UniquePtr1324e50<Response1324e50> result = a_callback.Clone();
    result.data->session = a_session;
    return result;
}

Obj131f790 Function1324e50(std::uint64_t a_session, const Callback1324e50& a_callback);  // compared: 0x1324e50
